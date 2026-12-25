// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are 0x40 bytes long)
// Destroys a vector and its items.
#include "msvc_std.h"

struct Item {
    char bytes[0x40];
};
extern "C" void Record_dtor(Item* self);  // 1412895e0: destructor

extern "C" void sub_141289360(msvc::Vector<Item>* self) {
    if (!self->first)
        return;
    for (Item* item = self->first; item != self->last; ++item)
        Record_dtor(item);
    self->Tidy();
}
