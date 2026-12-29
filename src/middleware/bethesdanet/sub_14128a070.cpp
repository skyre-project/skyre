// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are 0x150 bytes long)
// Destroys a vector and its items.
#include "msvc_std.h"

struct Item {
    char bytes[0x150];
};
extern "C" void BSPlatform_CatalogItem_dtor(Item* self);  // 1412893f0: destructor

extern "C" void sub_14128a070(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item)
        BSPlatform_CatalogItem_dtor(item);
    self->Tidy();
}
