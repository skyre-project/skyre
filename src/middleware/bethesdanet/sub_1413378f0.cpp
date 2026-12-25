// name: std::vector::operator=  // src: GUESS (confidence: high) (copy assignment of a vector of plain 8-byte items)
// Copy assignment of a vector of plain items.
#include <string.h>
#include "bnet_vector.h"

using Vector = bnet::Vector<unsigned long long>;
extern "C" void std_vector_Xlen_85a40(void* self);  // 141285a40: throws
extern "C" bool std_vector_Buy_3bb30(Vector* self, size_t capacity);  // 14133bb30: starts an empty vector with room for `capacity` items

extern "C" Vector* sub_1413378f0(Vector* self, const Vector* other) {
    if (self == other)
        return self;
    const unsigned long long* source = other->first;
    const unsigned long long* sourceEnd = other->last;
    size_t size = sourceEnd - source;
    size_t capacity = self->endOfBlock - self->first;
    size_t oldSize = self->last - self->first;
    if (size > capacity) {
        if (size > bnet::kMaxSize<unsigned long long>)
            std_vector_Xlen_85a40(self->first);
        capacity = bnet::GrownCapacity<unsigned long long>(size, capacity);
        if (self->first)
            bnet::Free(self->first);
        std_vector_Buy_3bb30(self, capacity);
        bnet::CopyItems(source, sourceEnd, self->first);
        self->last = self->first + size;
    } else if (size > oldSize) {
        memmove(self->first, source, oldSize * sizeof(*source));
        bnet::CopyItems(source + oldSize, sourceEnd, self->last);
        self->last += size - oldSize;
    } else {
        unsigned long long* newLast = self->first + size;
        memmove(self->first, source, size * sizeof(*source));
        self->last = newLast;
    }
    return self;
}
