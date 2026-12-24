#include <iostream>
#include "key_value_store.hpp"

int main() {
  KeyValueStore db;

  db.put("name", "Sandeep");
  db.put("city", "Tirupati");
  db.put("language", "C++");


  auto name = db.get("name");

  if(name.has_value()) {
    std::cout << "Name: " << name.value() << std::endl;
  }

  db.put("name", "Satheesh");

  auto updatedName = db.get("name");

  if(updatedName.has_value()) {
    std::cout << "Updated name: " << updatedName.value() << std::endl;
  }

  bool deleted = db.remove("name");

  std::cout << "Deleted: " << std::boolalpha << deleted << std::endl;

  auto result = db.get("name");

  if(!result.has_value()) {
    std::cout << "Name not found" << std::endl;
  }

  return 0;
}