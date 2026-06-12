#pragma once
#include "../model/Item.h"
#include <vector>
#include <string>

class View {
public:
    void showMenu()                              const;
    void showItems(const std::vector<Item>& items) const;
    void showItemDetail(const Item& item)        const;
    void showMessage(const std::string& msg)     const;
    void showError(const std::string& err)       const;

    int         promptInt(const std::string& prompt)    const;
    std::string promptString(const std::string& prompt) const;
};
