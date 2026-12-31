// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items with a function for the whole range, then frees the block)
// Destroys a vector with a function that destroys its items.
#include "bnet_containers.h"

struct Item;
extern "C" void std_Destroy_range_0x1C8(Item* first, Item* last, void* allocator) throw(...);  // 1412651b0

extern "C" void sub_14126e7a0(bnet::Vector<Item>* self) noexcept {
    if (!self->first)
        return;
    std_Destroy_range_0x1C8(self->first, self->last, self);
    self->FreeBlock();
}
