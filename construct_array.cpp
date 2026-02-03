#include "construct_array.h"
#include <cstdlib>
#include <cstring>

ConstructArray::ConstructArray() : value() {}
ConstructArray::ConstructArray(const std::string& s) : value(s) {}

void ConstructArray::setString(const std::string& s) {
    value = s;
}

const std::string& ConstructArray::getString() const {
    return value;
}

char* allocate_memory(char* string) {
    char* clean_path = (char*)malloc(200); // Fixed size for demonstration
    if (clean_path && string) {
        strcpy(clean_path, string);
    }
    return clean_path;
}