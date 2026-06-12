#include "View.h"
#include <iostream>

void View::showMenu() const {
    std::cout << "\n====== Console MVC ======\n"
              << " 1. List Items\n"
              << " 2. Add Item\n"
              << " 3. Remove Item\n"
              << " 4. View Item Detail\n"
              << " 0. Exit\n"
              << "=========================\n";
}

void View::showItems(const std::vector<Item>& items) const {
    std::cout << "\n--- Item List ---\n";
    if (items.empty()) {
        std::cout << "  (empty)\n";
        return;
    }
    for (const auto& item : items)
        std::cout << "  [" << item.id << "] " << item.name << "\n";
}

void View::showItemDetail(const Item& item) const {
    std::cout << "\n--- Item Detail ---\n"
              << "  ID  : " << item.id          << "\n"
              << "  Name: " << item.name        << "\n"
              << "  Desc: " << item.description << "\n";
}

void View::showMessage(const std::string& msg) const {
    std::cout << "[OK]  " << msg << "\n";
}

void View::showError(const std::string& err) const {
    std::cout << "[ERR] " << err << "\n";
}

int View::promptInt(const std::string& prompt) const {
    std::cout << prompt;
    int value = 0;
    std::cin >> value;
    std::cin.ignore();
    return value;
}

std::string View::promptString(const std::string& prompt) const {
    std::cout << prompt;
    std::string value;
    std::getline(std::cin, value);
    return value;
}
