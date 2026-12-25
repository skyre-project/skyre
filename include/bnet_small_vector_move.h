// bnet_small_vector_move.h -- the move constructor of the client library's small vector (bnet::SmallVector in bnet_support.h)
// as retail inlines it: the new vector starts empty and is cleared, items inside `other` are moved one by one, a heap block
// changes its owner. `other` is empty afterwards. Retail has it in sub_141452180 (and sub_141452700, written out there).
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_support.h"

namespace bnet {

// destroyItems(vector) destroys all items and leaves `last` at `first` (size is set here); moveItem(to, from) is the items'
// move constructor; tidy(vector) destroys the items on the heap and frees the block.
template <class T, size_t kInline, class DestroyItems, class MoveItem, class Tidy>
__forceinline void MoveConstruct(SmallVector<T, kInline>* self, SmallVector<T, kInline>* other, DestroyItems destroyItems, MoveItem moveItem, Tidy tidy) {
    self->first = nullptr;
    self->last = nullptr;
    self->endOfBlock = nullptr;
    self->size = 0;
    destroyItems(self);
    self->size = 0;
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            moveItem(&self->inlineItems[i], &other->inlineItems[i]);
        self->size = other->size;
        destroyItems(other);
    } else {
        if (self != other) {
            tidy(self);
            self->first = other->first;
            self->last = other->last;
            self->endOfBlock = other->endOfBlock;
            other->first = nullptr;
            other->last = nullptr;
            other->endOfBlock = nullptr;
        }
        self->size = other->size;
    }
    other->size = 0;
}

}  // namespace bnet
