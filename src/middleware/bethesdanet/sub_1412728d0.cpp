// name: BSTArray::erase  // src: GUESS (confidence: high) (removes strings from the middle and closes the gap)
// Removes `count` strings from index `first` on. The block keeps its size.
#include "bs_game_types.h"

static __forceinline void DestroyStrings(BSString* string, unsigned count) {
    for (; count != 0; --count)
        FreeBlockAndNull(string++);
}

extern "C" void sub_1412728d0(BSTArray<BSString>* self, unsigned first, unsigned count) {
    if (count == self->size) {
        if (self->data) {
            DestroyStrings(self->data, self->size);
            self->size = 0;
        }
        return;
    }
    DestroyStrings(self->data + first, count);
    BSTArrayBase_MoveItems(&self->size, self->data, first, first + count, self->size - first - count, sizeof(BSString));
    self->size -= count;
}
