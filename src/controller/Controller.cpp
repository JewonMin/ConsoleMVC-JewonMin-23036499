#include "Controller.h"

Controller::Controller(Model& model, View& view)
    : m_model(model), m_view(view) {}

void Controller::run() {
    bool running = true;
    while (running) {
        m_view.showMenu();
        int choice = m_view.promptInt("Select > ");
        switch (choice) {
            case 1:  handleListItems();  break;
            case 2:  handleAddItem();    break;
            case 3:  handleRemoveItem(); break;
            case 4:  handleViewItem();   break;
            case 0:  running = false;    break;
            default: m_view.showError("Invalid option."); break;
        }
    }
    m_view.showMessage("Goodbye.");
}

void Controller::handleListItems() {
    m_view.showItems(m_model.getItems());
}

void Controller::handleAddItem() {
    std::string name = m_view.promptString("Name        : ");
    std::string desc = m_view.promptString("Description : ");
    if (m_model.addItem(name, desc))
        m_view.showMessage("Item added.");
    else
        m_view.showError("Name cannot be empty.");
}

void Controller::handleRemoveItem() {
    int id = m_view.promptInt("Item ID to remove > ");
    if (m_model.removeItem(id))
        m_view.showMessage("Item removed.");
    else
        m_view.showError("Item not found.");
}

void Controller::handleViewItem() {
    int id = m_view.promptInt("Item ID > ");
    auto item = m_model.findItem(id);
    if (item)
        m_view.showItemDetail(*item);
    else
        m_view.showError("Item not found.");
}
