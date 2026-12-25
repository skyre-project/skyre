// name: FixedString::Format  // src: GUESS (confidence: high) (the messages name the class FixedString; writes a formatted text)
// Writes a formatted text into a fixed string of 2064 bytes, on the heap if it is longer. Returns the length, or -1.
#include "bnet_fixed_format.h"

extern "C" void std_vector_Xlen_74120(void* self);  // 141274120: throws
extern "C" void std_vector_Reallocate_8d7f0(bnet::Vector<char>* self, size_t size);  // 14128d7f0: std::vector<char>::reserve

extern "C" int sub_14128de70(bnet::FixedString<0x810>* self, const char* format, char* arguments) {
    return bnet::Format(self, format, arguments, std_vector_Xlen_74120, std_vector_Reallocate_8d7f0);
}
