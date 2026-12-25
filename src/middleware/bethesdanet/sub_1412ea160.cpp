// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x2040 bytes long)
// Destroys the old items, frees their block and takes over the new one.
#include "bnet_support.h"

struct Item {
    char bytes[0x2040];
};
extern "C" void bnet_HeaderPair_dtor(Item* self);  // 1412dc260: destructor

extern "C" void sub_1412ea160(bnet::Vector<Item>* self, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, bnet_HeaderPair_dtor);
}
