// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (frees the strings of the items that are inside the vector)
// Destroys the 0x88-byte items that a vector keeps inside itself.
#include "bnet_support.h"

struct Item {
    void* unk00;                        // 00
    bnet::Vector<char> text;            // 08  a fixed string
    char unk20[0x68];                   // 20
};
static_assert(sizeof(Item) == 0x88, "Item size");

extern "C" void sub_14139fd10(bnet::SmallVector<Item, 1>* self) noexcept {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i)
        self->inlineItems[i].text.FreeBlock();
}
