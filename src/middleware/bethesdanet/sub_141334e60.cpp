// name: bnet::FixedVector::FixedVector  // src: GUESS (confidence: high) (copy constructor for items of 8 bytes)
// Copies the items: those on the heap with the vector's own function, those in the buffer one by one.
#include "bnet_support.h"

using List = bnet::SmallVector<unsigned long long, 1>;
extern "C" void std_vector_vector_Copy_35270(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other) throw(...);  // 141335270: std::vector's copy constructor
extern "C" void std_vector_unsigned_long_long_assign_37760(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other) throw(...);  // 141337760: std::vector::operator=

extern "C" List* sub_141334e60(List* self, const List* other) noexcept {
    std_vector_vector_Copy_35270(self, other);
    self->size = 0;
    if (self->first != self->last)
        self->last = self->first;
    self->size = 0;
    std_vector_unsigned_long_long_assign_37760(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
    return self;
}
