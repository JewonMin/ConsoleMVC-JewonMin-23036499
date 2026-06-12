#pragma once
#include "Item.h"
#include <vector>
#include <optional>
#include <string>

class Model {
public:
    Model();

    bool                  addItem(const std::string& name, const std::string& description);
    bool                  removeItem(int id);
    std::vector<Item>     getItems() const;
    std::optional<Item>   findItem(int id) const;

private:
    std::vector<Item> m_items;
    int               m_nextId;
};
