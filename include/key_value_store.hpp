#ifndef KEY_VALUE_STORE_HPP
#define KEY_VALUE_STORE_HPP

#include <optional>
#include <string>
#include <unordered_map>

class KeyValueStore {
  public:
      void put(const std::string& key, const std::string& value);

      std::optional<std::string> get(const std::string& key) const;

      bool remove(const std::string& key);

  private:
      std::unordered_map<std::string, std::string> data_;
};

#endif