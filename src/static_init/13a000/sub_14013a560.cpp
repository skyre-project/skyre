// name: std::basic_stringstream<char>::basic_stringstream  // src: GUESS (confidence: high) (placement-new stringstream constructor taking const std::string&, standard library code)
// sub_14013a560 -- std::basic_stringstream<char>::basic_stringstream(const std::string&)
// (complete-object constructor: virtual-base ios init, stringbuf init, copy of the string).
#include <sstream>
#include <string>
#include <new>

extern "C" std::stringstream* sub_14013a560(std::stringstream* self, const std::string* str) {
    return new (self) std::stringstream(*str);
}
