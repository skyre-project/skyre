// name: destructor  // src: GUESS (confidence: medium) (frees the block of the only member that needs a destructor, a vector)
// Destroys an object whose only member with a destructor is a vector at 0x8.
#include "bnet_containers.h"

struct Owner {
    void* unk00;                        // 00
    bnet::Vector<char> items;           // 08
};
static_assert(offsetof(Owner, items) == 0x8, "Owner layout");

extern "C" void sub_1413a8620(Owner* self) noexcept {
    self->items.FreeBlock();
}
