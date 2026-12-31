// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (frees the strings of the items that are inside the vector)
// Destroys the 0x48-byte items that a vector keeps inside itself.
#include "bnet_support.h"

struct Item {
    bnet::Vector<char> text;            // 00  a fixed string
    char unk18[0x30];                   // 18
};
static_assert(sizeof(Item) == 0x48, "Item size");

extern "C" void sub_1413fc620(bnet::SmallVector<Item, 1>* self) noexcept {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i)
        self->inlineItems[i].text.FreeBlock();
}
