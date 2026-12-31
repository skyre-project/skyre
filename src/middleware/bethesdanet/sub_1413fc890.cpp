// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (frees the two strings of the items that are inside the vector)
// Destroys the 0xC0-byte items that a vector keeps inside itself.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::VideoLinkItem;

extern "C" void sub_1413fc890(bnet::SmallVector<VideoLinkItem, 1>* self) {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i) {
        self->inlineItems[i].externalId.heap.FreeBlock();
        self->inlineItems[i].mediaId.heap.FreeBlock();
    }
}
