// name: FixedVector::DestroyInline  // src: GUESS (confidence: medium) (destroys the two strings and the vector of each item that is inside the vector)
// Destroys the 0x800-byte items that a vector keeps inside itself.
#include "bnet_support.h"

struct Item {
    char values[0x738];                 // 000  a vector that keeps its first items inside itself
    bnet::Vector<char> name;            // 738  a fixed string
    char unk750[0x50];                  // 750
    bnet::Vector<char> text;            // 7A0  another one
    char unk7B8[0x48];                  // 7B8
};
static_assert(sizeof(Item) == 0x800, "Item size");

extern "C" void bnet_FixedVector_clear_747a0(void* values);  // 1412747a0: clears the vector
extern "C" void std_vector_dtor_73ee0(void* values);  // 141273ee0: destroys its heap part

extern "C" void sub_1413fc7a0(bnet::SmallVector<Item, 1>* self) {  // how many items fit into it does not matter here
    for (size_t i = 0; i < self->size; ++i) {
        Item* item = &self->inlineItems[i];
        item->text.FreeBlock();
        item->name.FreeBlock();
        bnet_FixedVector_clear_747a0(item->values);
        std_vector_dtor_73ee0(item->values);
    }
}
