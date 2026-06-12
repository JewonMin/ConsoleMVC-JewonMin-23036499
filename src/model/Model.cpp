#include "Model.h"
#include <algorithm>

Model::Model() : m_nextId(1) {}

bool Model::addItem(const std::string& name, const std::string& description) {
    if (name.empty()) return false;
    m_items.push_back({ m_nextId++, name, description });
    return true;
}

bool Model::removeItem(int id) {
    auto it = std::find_if(m_items.begin(), m_items.end(),
        [id](const Item& item) { return item.id == id; });
    if (it == m_items.end()) return false;
    m_items.erase(it);
    return true;
}

std::vector<Item> Model::getItems() const {
    return m_items;
}

std::optional<Item> Model::findItem(int id) const {
    auto it = std::find_if(m_items.begin(), m_items.end(),
        [id](const Item& item) { return item.id == id; });
    if (it == m_items.end()) return std::nullopt;
    return *it;
}
