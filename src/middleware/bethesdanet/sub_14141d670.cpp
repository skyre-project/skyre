// name: destructor  // src: GUESS (confidence: medium) (frees the block of the only member that needs a destructor, a vector)
// Destroys an object whose only member with a destructor is a vector at 0x10.
#include "bnet_containers.h"

struct Owner {
    char unk00[0x10];                   // 00
    bnet::Vector<char> items;           // 10
};
static_assert(offsetof(Owner, items) == 0x10, "Owner layout");

extern "C" void sub_14141d670(Owner* self) noexcept {
    self->items.FreeBlock();
}
