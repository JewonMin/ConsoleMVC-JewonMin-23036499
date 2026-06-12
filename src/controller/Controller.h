#pragma once
#include "../model/Model.h"
#include "../view/View.h"

class Controller {
public:
    Controller(Model& model, View& view);
    void run();

private:
    void handleListItems();
    void handleAddItem();
    void handleRemoveItem();
    void handleViewItem();

    Model& m_model;
    View&  m_view;
};
