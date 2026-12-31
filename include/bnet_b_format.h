// bnet_b_format.h -- bnet::FixedString: replacing the text by a formatted one. Class name src: EXE (its messages:
// "FixedString Warning: ..."), the operation src: GUESS (confidence: high) (from what it does).
#pragma once
#include <stdarg.h>
#include "bnet_fixed_string.h"

extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, va_list arguments);  // 14128f170: vsnprintf: the length, or -1
extern "C" __declspec(noreturn) void std_vector_Xlen_74120();                                        // std::vector's _Xlength
extern "C" void std_vector_Reallocate_8d7f0(bnet::Vector<char>* self, size_t capacity);  // 14128d7f0: std::vector<char>::_Reallocate

namespace bnet {

// The longest text that fits without more memory.
template <size_t kRoom> __forceinline size_t MaxLength(const FixedString<kRoom>* self) {
    return HeapRoom(self) ? HeapRoom(self) - 1 : kRoom - 1;
}

// Makes room for `size` characters. More than the string's own buffer has means the heap, and a warning.
template <size_t kRoom> __forceinline void ReserveText(FixedString<kRoom>* self, size_t size) {
    constexpr size_t kMaxRoom = ~(size_t)0 >> 1;
    if (size <= kRoom)
        return;
    WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
    if (size <= HeapRoom(self))
        return;
    if (size > kMaxRoom)
        std_vector_Xlen_74120();
    std_vector_Reallocate_8d7f0((Vector<char>*)self, size);
}

// Measures the text, makes room, then writes it. Returns the length, or -1 if the text could not be written whole.
template <size_t kRoom> __forceinline int FormatInto(FixedString<kRoom>* self, const char* format, va_list arguments) {
    const int measured = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    if ((size_t)measured > MaxLength(self))
        ReserveText(self, (size_t)measured + 1);

    const size_t heapRoom = HeapRoom(self);
    const int length = bnet_FormatText_Thunk(heapRoom ? self->heap.first : self->text, heapRoom ? heapRoom : kRoom, format, arguments);
    if (length < 0 || (size_t)length > MaxLength(self)) {
        self->length = MaxLength(self);
        return -1;
    }
    self->length = length;
    return length;
}

}  // namespace bnet
