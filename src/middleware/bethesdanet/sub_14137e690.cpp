// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x18C0 bytes long)
// Destroys the old items, frees their block and takes over the new one.
#include "bnet_support.h"

struct Item {
    char bytes[0x18C0];
};
extern "C" void bnet_Messages_Message_dtor(Item* self);  // 14137d220: destructor

extern "C" void sub_14137e690(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, bnet_Messages_Message_dtor);
}
