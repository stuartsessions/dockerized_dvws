#ifndef CONSTRUCT_ARRAY_H
#define CONSTRUCT_ARRAY_H
#include <string>
#include <cstddef>

class ConstructArray {
public:
	ConstructArray();
	explicit ConstructArray(const std::string& s);
	void setString(const std::string& s);
	const std::string& getString() const;
private:
	std::string value;
};

char* allocate_memory(char* string);
char* allocate_memory_with_size(char* string, std::size_t size);
std::size_t get_size_from_user();
bool verify_string_size(const char* string, std::size_t max_size);

#endif