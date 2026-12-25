// name: bnet::FixedVector::operator=  // src: GUESS (confidence: high) (copy assignment for items of 8 bytes)
// Copies the items: those on the heap with the vector's own assignment, those in the buffer one by one.
#include "bnet_support.h"

using List = bnet::SmallVector<unsigned long long, 1>;
extern "C" void std_vector_unsigned_long_long_assign_37440(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 141337440: std::vector::operator=

extern "C" List* sub_141337000(List* self, const List* other) {
    if (self->last != self->first)
        self->last = self->first;
    self->size = 0;
    std_vector_unsigned_long_long_assign_37440(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
    return self;
}
