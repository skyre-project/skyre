// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the last step of a reallocation; the items are 0x38 bytes long)
// Destroys the old items, frees the old block and takes over the new one.
#include "msvc_std.h"

struct Item {
    char bytes[0x38];
};
extern "C" void BSPlatform_StringRecord38_dtor(Item* self);  // 1412f4280: destructor

extern "C" void sub_1412f45d0(msvc::Vector<Item>* self, Item* block, size_t size, size_t capacity) {
    if (self->first) {
        for (Item* item = self->first; item != self->last; ++item)
            BSPlatform_StringRecord38_dtor(item);
    }
    self->ChangeArray(block, size, capacity);
}
