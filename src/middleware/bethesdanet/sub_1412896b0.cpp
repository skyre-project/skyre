// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x150 bytes long)
// Destroys the old items, frees the old block and takes over the new one.
#include "msvc_std.h"

struct Item {
    char bytes[0x150];
};
extern "C" void sub_1412893f0(Item* self);  // destructor

extern "C" void sub_1412896b0(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    if (self->first) {
        for (Item* item = self->first; item != self->last; ++item)
            sub_1412893f0(item);
    }
    self->ChangeArray(block, size, capacity);
}
