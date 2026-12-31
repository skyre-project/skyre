// name: destructor  // src: GUESS (confidence: medium) (frees a vector and resets the pointer that owns a functional)
// Destroys an object that holds a functional and a vector of plain items.
#include "bnet_containers.h"

struct Owner {
    void* unk00;                        // 00
    bnet::OwnedPointer callable;        // 08
    char unk18[0x68];                   // 18
    bnet::Vector<char> items;           // 80
};
static_assert(offsetof(Owner, items) == 0x80, "Owner layout");

extern "C" void sub_1413a8540(Owner* self) noexcept {
    self->items.FreeBlock();
    self->callable.Reset();
}
