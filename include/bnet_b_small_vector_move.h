// bnet_b_small_vector_move.h -- the move constructor of the vector that keeps its first items inside itself (bnet::SmallVector), for
// items that can be copied as bytes. src: GUESS (confidence: high) (from what the code does)
#pragma once
#include <string.h>
#include "bnet_support.h"

namespace bnet {

// construct, assign: the move constructor and the move assignment of std::vector. `other` is empty afterwards.
template <class T, size_t kInline>
__forceinline void MoveConstruct(SmallVector<T, kInline>* self, SmallVector<T, kInline>* other, Vector<T>* (*construct)(Vector<T>* self, Vector<T>* other),
                                 Vector<T>* (*assign)(Vector<T>* self, Vector<T>* other)) {
    construct(self, other);
    self->size = 0;
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    assign(self, other);
    if (other->IsInline() && other->size != 0)
        memcpy(self->inlineItems, other->inlineItems, other->size * sizeof(T));
    self->size = other->size;
    other->last = other->first;
    other->size = 0;
}

}  // namespace bnet

namespace bnet {

// The move assignment, where retail has no function of its own for std::vector's part.
template <class T, size_t kInline> __forceinline void MoveAssign(SmallVector<T, kInline>* self, SmallVector<T, kInline>* other) {
    if (!self->IsInline())
        self->last = self->first;
    self->size = 0;
    if (other->IsInline()) {
        if (other->size != 0)
            memcpy(self->inlineItems, other->inlineItems, other->size * sizeof(T));
    } else if (self != other) {
        Vector<T>* heapPart = self;
        heapPart->FreeBlock();
        *heapPart = *other;
        SetEmpty((Vector<T>*)other);
    }
    self->size = other->size;
    if (!other->IsInline())
        other->last = other->first;
    other->size = 0;
}

}  // namespace bnet
