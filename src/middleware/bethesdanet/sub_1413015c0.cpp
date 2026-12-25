// name: FixedString::FormatV  // src: GUESS (confidence: high) (BNET FixedString warning strings ('FixedString size exceeded original capacity, memory will be allocated'))
// Writes a formatted text into a string with room for 1800 bytes; a longer one goes to the heap. Returns the length, or -1 if it was cut.
// This one only warns when the text is on the heap already.
#include "bnet_fixed_format.h"

using String = bnet::FixedString<1800>;
extern "C" __declspec(noreturn) void std_vector_Xlen_74120(void* self);  // throws std::length_error
extern "C" void std_vector_Reallocate_8d7f0(bnet::Vector<char>* self, size_t capacity);  // 14128d7f0: vector::_Reallocate

extern "C" int sub_1413015c0(String* self, const char* format, char* arguments) {
    return bnet::FormatWith(self, format, arguments, std_vector_Xlen_74120, std_vector_Reallocate_8d7f0, [self] {
        if (bnet::HeapRoom(self) != 0)
            bnet::WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
    });
}
