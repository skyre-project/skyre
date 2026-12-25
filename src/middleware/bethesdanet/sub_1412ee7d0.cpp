// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: high) (puts an item into a full vector, with a larger block)
// Puts a character into a full vector and returns its new address.
#include "bnet_vector.h"

namespace bnet {
template <>
constexpr size_t kMaxSize<char> = 0x7FFFFFFFFFFFFFFF;  // the runtime doesn't go beyond the largest difference of pointers
}
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40(void* self);  // throws std::length_error
extern "C" void std_vector_Change_array_f0d00(bnet::Vector<char>* self, char* items, size_t size, size_t capacity);  // 1412f0d00: _Change_array

extern "C" char* sub_1412ee7d0(bnet::Vector<char>* self, char* place, const char* item) {
    return bnet::EmplaceReallocate<char>(self, place, item, std_vector_Xlen_f0e40, std_vector_Change_array_f0d00);
}
