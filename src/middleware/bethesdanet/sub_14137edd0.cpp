// name: bnet::FixedString::Format  // src: GUESS (confidence: high) (the messages name the class FixedString)
// Writes a formatted text into a string with room for 16 bytes; a longer one goes to the heap. Returns the length, or -1 if it was cut.
#include "bnet_fixed_format.h"

using String = bnet::FixedString<16>;
extern "C" __declspec(noreturn) void std_vector_Xlen_74120(void* self);  // throws std::length_error
extern "C" void std_vector_Reallocate_8d7f0(bnet::Vector<char>* self, size_t capacity);  // 14128d7f0: vector::_Reallocate

extern "C" int sub_14137edd0(String* self, const char* format, char* arguments) {
    return bnet::FormatWith(self, format, arguments, std_vector_Xlen_74120, std_vector_Reallocate_8d7f0,
                            [] { bnet::WarnFixedString("FixedString size exceeded original capacity, memory will be allocated"); });
}
