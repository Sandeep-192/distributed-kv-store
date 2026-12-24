#include "key_value_store.hpp"

void KeyValueStore::put(const std::string& key, const std::string& value) {
  data_[key] = value;
}

std::optional<std::string> KeyValueStore::get(const std::string& key) const {
  auto it = data_.find(key);

  if(it == data_.end()) {
    return std::nullopt;
  }

  return it->second;
}

bool KeyValueStore::remove(const std::string& key) {
  return data_.erase(key) > 0;
}
