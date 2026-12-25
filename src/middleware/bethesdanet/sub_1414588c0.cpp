// name: bnet::FixedVector<unsigned char>::operator=  // src: GUESS (confidence: medium) (a copy constructor (sub_1414585a0) copies a vector of bytes that keeps its first items inside itself with it; the steps are std::vector<unsigned char>::assign's)
// sub_1414588c0: copy assignment of a vector of bytes that keeps its first bytes inside itself: it is emptied, the heap part is
// assigned as std::vector's (a larger block when the other one does not fit), the bytes inside it are copied one by one. Returns `self`.
#include <string.h>
#include "bnet_vector.h"

using Bytes = bnet::SmallVector<unsigned char, 1>;  // how many fit into it does not matter here

extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();  // throws std::length_error ("vector<T> too long")
extern "C" bool std_vector_Buy_598e0(bnet::Vector<unsigned char>* self, size_t capacity);  // 1414598e0: _Buy

namespace {
__forceinline unsigned char* CopyBytes(const unsigned char* first, const unsigned char* last, unsigned char* to) {
    for (; first < last; ++first, ++to)
        *to = *first;
    return to;
}

// std::vector<unsigned char>::assign(first, last)
__forceinline void Assign(bnet::Vector<unsigned char>* self, const bnet::Vector<unsigned char>* other) {
    const unsigned char* first = other->first;  // src: GUESS (high)
    const unsigned char* last = other->last;  // src: GUESS (high)
    const size_t newSize = last - first;  // src: GUESS (high)
    const size_t size = self->last - self->first;  // src: GUESS (high)
    const size_t capacity = self->endOfBlock - self->first;  // src: GUESS (high)
    if (newSize > capacity) {
        if (newSize > bnet::kMaxSize<unsigned char>)
            std_vector_Xlen_f0e40();
        const size_t grown = bnet::GrownCapacity<unsigned char>(newSize, capacity);  // src: GUESS (high)
        if (self->first)
            bnet::Free(self->first);
        std_vector_Buy_598e0(self, grown);
        self->last = CopyBytes(first, last, self->first);
    } else if (newSize > size) {
        const unsigned char* middle = first + size;  // src: GUESS (high)
        memmove(self->first, first, size);
        self->last = CopyBytes(middle, last, self->last);
    } else {
        memmove(self->first, first, newSize);
        self->last = self->first + newSize;
    }
}
}  // namespace

extern "C" Bytes* sub_1414588c0(Bytes* self /* src: GUESS (high) */, const Bytes* other /* src: GUESS (high) */) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    if (self != other)
        Assign(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
    return self;
}
