#include <cassert>
#include <iostream>

#include "key_value_store.hpp"

int main() {
    KeyValueStore db;

    // Test insertion
    db.put("name", "Sandeep");

    auto value = db.get("name");

    assert(value.has_value());
    assert(value.value() == "Sandeep");

    // Test updating
    db.put("name", "Satheesh");

    value = db.get("name");

    assert(value.has_value());
    assert(value.value() == "Satheesh");

    // Test deletion
    assert(db.remove("name"));

    value = db.get("name");

    assert(!value.has_value());

    // Test deleting a missing key
    assert(!db.remove("missing"));

    // Test storing an empty value
    db.put("empty", "");

    value = db.get("empty");

    assert(value.has_value());
    assert(value.value().empty());

    std::cout << "All storage tests passed!\n";

    return 0;
}