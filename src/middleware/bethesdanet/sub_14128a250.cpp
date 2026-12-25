// name: std::vector::_Tidy  // src: GUESS (confidence: high) (destroys the items, 0x38 bytes each, then frees the block)
// Empties a vector and frees its block.
#include "msvc_std.h"

struct Item {
    char bytes[0x38];
};
extern "C" void DestroyElementRange_87870(Item* first, Item* last, void* allocator);  // 141287870: destroys a range

extern "C" void sub_14128a250(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    DestroyElementRange_87870(self->first, self->last, self);
    self->Tidy();
}
