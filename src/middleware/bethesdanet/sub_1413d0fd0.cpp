// name: FixedVector::operator=  // src: GUESS (confidence: high) (move assignment: takes over a heap block, copies items that are inside the other vector, and empties it)
// Moves the pointers of a vector that keeps its first items inside itself.
#include "bnet_support.h"

using Vector = bnet::SmallVector<void*, 1>;  // how many items fit into it does not matter here

extern "C" Vector* sub_1413d0fd0(Vector* self, Vector* other) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
        self->size = other->size;
        if (!other->IsInline())
            other->last = other->first;
    } else {
        bnet::Vector<void*>* block = self;
        bnet::Vector<void*>* otherBlock = other;
        if (block != otherBlock) {
            block->FreeBlock();
            *block = *otherBlock;
            *otherBlock = {};
        }
        self->size = other->size;
    }
    other->size = 0;
    return self;
}
