// name: std::vector::operator=  // src: GUESS (confidence: high) (the runtime's copy assignment with bnet's allocator; items of 4 bytes)
// Copies the items of another vector. A new block is only taken if the old one is too small.
#include <string.h>
#include "bnet_vector.h"

using Vector = bnet::Vector<int>;
extern "C" __declspec(noreturn) void std_vector_Xlen_48e80(void* self);  // throws std::length_error
extern "C" bool std_vector_Buy_488e0(Vector* self, size_t capacity);  // 1413488e0: _Buy

// Appends to a vector that has enough room.
static __forceinline void AppendItems(Vector* self, const int* first, const int* last) {
    int* to = self->last;
    for (; first < last; ++first)
        *to++ = *first;
    self->last = to;
}

static __forceinline size_t CapacityFor(const Vector* self, size_t size) {
    if (size > bnet::kMaxSize<int>)
        std_vector_Xlen_48e80(self->first);
    return bnet::GrownCapacity<int>(size, self->endOfBlock - self->first);
}

extern "C" Vector* sub_141346b40(Vector* self, const Vector* other) {
    if (self == other)
        return self;
    const int* first = other->first;
    const int* last = other->last;
    size_t newSize = last - first;
    size_t size = self->last - self->first;
    if (newSize > (size_t)(self->endOfBlock - self->first)) {
        size_t capacity = CapacityFor(self, newSize);
        if (self->first)
            bnet::Free(self->first);
        std_vector_Buy_488e0(self, capacity);
        self->last = self->first;
        AppendItems(self, first, last);
    } else if (newSize > size) {
        memmove(self->first, first, size * sizeof(int));
        AppendItems(self, first + size, last);
    } else {
        int* newLast = self->first + newSize;
        memmove(self->first, first, newSize * sizeof(int));
        self->last = newLast;
    }
    return self;
}
