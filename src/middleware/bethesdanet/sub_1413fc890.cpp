// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (frees the two strings of the items that are inside the vector)
// Destroys the 0xC0-byte items that a vector keeps inside itself.
#include "bnet_support.h"

struct Item {
    bnet::Vector<char> name;            // 00  a fixed string
    char unk18[0x38];                   // 18
    bnet::Vector<char> text;            // 50  another one
    char unk68[0x58];                   // 68
};
static_assert(sizeof(Item) == 0xC0, "Item size");

extern "C" void sub_1413fc890(bnet::SmallVector<Item, 1>* self) {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i) {
        self->inlineItems[i].text.FreeBlock();
        self->inlineItems[i].name.FreeBlock();
    }
}
