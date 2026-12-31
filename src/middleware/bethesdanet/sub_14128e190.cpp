// name: bnet::FixedString::FormatAfter  // src: GUESS (confidence: medium) (puts a prefix in front of a formatted text; the messages name the class FixedString)
// Adds a prefix and a formatted text to a string with room for 2048 bytes; a longer text goes to the heap. Returns the length of the
// formatted part, or -1 if it was cut.
#include "bnet_fixed_format.h"

constexpr size_t kRoom = 2048;
using String = bnet::FixedString<kRoom>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void bnet_FixedString_Append_8bbf0(String* self, const char* text, size_t length);  // 14128bbf0: Append
extern "C" __declspec(noreturn) void std_vector_Xlen_74120(void* self);  // throws std::length_error
extern "C" void std_vector_Reallocate_8d7f0(bnet::Vector<char>* self, size_t capacity);  // 14128d7f0: vector::_Reallocate

static __forceinline void Reserve(String* self, size_t length) {
    size_t needed = length + 1;
    if (length <= bnet::CapacityOf(self) || needed <= kRoom)
        return;
    if (bnet::HeapRoom(self) != 0)
        bnet::WarnFixedStringOutOfLine("FixedString size exceeded original capacity, memory will be allocated");
    if (needed > bnet::HeapRoom(self)) {
        if (needed > ~(size_t)0 >> 1)
            std_vector_Xlen_74120(self);
        std_vector_Reallocate_8d7f0((bnet::Vector<char>*)self, needed);
    }
}

extern "C" int sub_14128e190(String* self, const char* prefix, size_t prefixSize, const char* format, char* arguments) {
    int measured = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    size_t wholeLength = measured + prefixSize;
    Reserve(self, wholeLength);
    size_t prefixLength = bnet_StringLength(prefix);
    bnet_FixedString_Append_8bbf0(self, prefix, prefixLength);
    char* text = self->text;
    if (bnet::HeapRoom(self) != 0) {
        FixedString_resize_68070((bnet::Vector<char>*)self, wholeLength + 1, (bnet::Vector<char>*)self);
        text = self->heap.first;
    }
    int length = bnet_FormatText_Thunk(text + prefixLength, bnet::CapacityOf(self) - prefixLength + 1, format, arguments);
    if (length >= 0 && (size_t)length <= bnet::CapacityOf(self)) {
        self->length = prefixLength + length;
        return length;
    }
    self->length = bnet::CapacityOf(self);
    return -1;
}
