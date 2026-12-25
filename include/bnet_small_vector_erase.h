// bnet_small_vector_erase.h -- erase(position) of the client library's small vector (bnet::SmallVector in bnet_support.h), as
// retail inlined it: items inside the vector go to the vector's own function, the heap part works as std::vector::erase.
// Retail has it in sub_141399800 and sub_1413996d0 (fk11). src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_small_vector_ends.h"

namespace bnet {

// moveDown(first, last, to) is std::move of the items after `position`; destroy(item) destroys the last one;
// eraseInside(self, first, last) is the vector's own erase for items inside it.
template <class T, size_t kInline, class MoveDown, class Destroy, class EraseInside>
__forceinline void EraseAt(SmallVector<T, kInline>* self, T* position, MoveDown moveDown, Destroy destroy, EraseInside eraseInside) {
    if (self->IsInline()) {
        eraseInside(self, position, position + 1);
        return;
    }
    T* data = self->size ? self->first : self->inlineItems;
    T* at = self->first + (position - data);
    moveDown(at + 1, self->last, at);
    T* last = self->last - 1;
    if (last)
        destroy(last);
    --self->last;
    self->size = self->last - self->first;
}

}  // namespace bnet
