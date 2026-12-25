// bnet_small_vector_ends.h -- end() and back() of the client library's small vector (bnet::SmallVector in bnet_support.h):
// its items are in its own buffer until they outgrow it, then on the heap. Retail has one copy for every item size.
// src: GUESS (confidence: high) (what the code does)
#pragma once
#include "bnet_vector.h"

namespace bnet {

template <class T, size_t kInline> __forceinline T* ItemsOf(SmallVector<T, kInline>* self) {
    return self->IsInline() ? self->inlineItems : self->first;
}

template <class T, size_t kInline> __forceinline T* End(SmallVector<T, kInline>* self) {
    return ItemsOf(self) + self->size;
}

template <class T, size_t kInline> __forceinline T* Back(SmallVector<T, kInline>* self) {
    return ItemsOf(self) + self->size - 1;
}

}  // namespace bnet
