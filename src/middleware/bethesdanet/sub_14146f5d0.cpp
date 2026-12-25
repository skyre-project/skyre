// name: FixedVector::operator=  // src: GUESS (confidence: medium) (copies the heap items, then those inside the vector, and the size)
// Copies a vector of 16-bit numbers that keeps its first items inside itself.
#include "bnet_support.h"

using NumberVector = bnet::SmallVector<unsigned short, 1>;  // how many items fit into it does not matter here

extern "C" void std_vector_unsigned_short_assign_6f650(NumberVector* self, const NumberVector* other);  // 14146f650: copies the items on the heap

extern "C" NumberVector* sub_14146f5d0(NumberVector* self, const NumberVector* other) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    std_vector_unsigned_short_assign_6f650(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
    return self;
}
