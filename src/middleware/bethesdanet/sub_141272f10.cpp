// name: BSTArray::erase  // src: GUESS (confidence: medium) (removes the item an iterator points at; the items are 4 bytes long)
// Removes an item and returns an iterator to the one that follows, or null when the array is empty now.
#include "bs_game_types.h"

extern "C" unsigned** sub_141272f10(BSTArray<unsigned>* self, unsigned** next, unsigned* const* place) {
    unsigned index = (unsigned)(*place - self->data);
    if (self->size == 1) {
        if (self->data)
            self->size = 0;
    } else {
        CloseGap(self, index);
    }
    *next = self->size ? &self->data[index] : nullptr;
    return next;
}
