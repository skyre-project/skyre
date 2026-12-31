// name: FixedString::Format  // src: GUESS (confidence: high) (its messages name the class; measures the text, makes room, then formats into it)
// Formats a text into a fixed string of 2096 bytes; a longer one goes to the heap. Returns the length, or -1 if it did not fit.
// Unlike the copies for other sizes this one only warns of growth if the text is on the heap already.
#include "bnet_b_format.h"

using String = bnet::FixedString<0x830>;

static __forceinline void Reserve(String* self, size_t size) {
    constexpr size_t kMaxRoom = ~(size_t)0 >> 1;
    if (size <= sizeof(self->text))
        return;
    if (bnet::HeapRoom(self) != 0)
        bnet::WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
    if (size <= bnet::HeapRoom(self))
        return;
    if (size > kMaxRoom)
        std_vector_Xlen_74120();
    std_vector_Reallocate_8d7f0((bnet::Vector<char>*)self, size);
}

extern "C" int sub_1413e28d0(String* self, const char* format, va_list arguments) {
    const int measured = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (measured < 0)
        return measured;
    if ((size_t)measured > bnet::MaxLength(self))
        Reserve(self, (size_t)measured + 1);

    const size_t heapRoom = bnet::HeapRoom(self);
    const int length = bnet_FormatText_Thunk(heapRoom ? self->heap.first : self->text, heapRoom ? heapRoom : sizeof(self->text), format, arguments);
    if (length < 0 || (size_t)length > bnet::MaxLength(self)) {
        self->length = bnet::MaxLength(self);
        return -1;
    }
    self->length = length;
    return length;
}
