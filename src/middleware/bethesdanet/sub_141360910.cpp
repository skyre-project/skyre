// name: DestroyCatalog  // src: GUESS (confidence: low) (destroys the vector of pairs at +48 and frees the block at +0)
// Destroys an object if there is one: a vector whose items have two parts, and the heap part of a fixed string.
#include "bnet_vector.h"

struct Part {
    char bytes[0xA8];
};
struct Item {
    Part first;                         // 000
    Part second;                        // 0a8
    char unk150[8];                     // 150
};
static_assert(sizeof(Item) == 0x158, "Item layout");
struct Object {
    bnet::FixedString<40> name;         // 00
    bnet::Vector<Item> items;           // 48
};
static_assert(offsetof(Object, items) == 0x48, "Object layout");
extern "C" void sub_141361130(Part* self) throw(...);  // destructor

extern "C" void sub_141360910(Object* self) {
    if (!self)
        return;
    bnet::DestroyVector(&self->items, [](Item* item) {
        sub_141361130(&item->second);
        sub_141361130(&item->first);
    });
    ((bnet::Vector<char>*)&self->name)->FreeBlock();
}
