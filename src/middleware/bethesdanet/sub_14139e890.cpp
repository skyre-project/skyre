// name: destructor  // src: GUESS (confidence: medium) (frees the block of the only member that needs a destructor, a vector)
// Destroys an object whose only member with a destructor is a vector; a null object is allowed.
#include "bnet_containers.h"

struct Object {
    void* unk00;                        // 00
    bnet::Vector<char> items;           // 08
};

extern "C" void sub_14139e890(Object* self) noexcept {
    if (self)
        self->items.FreeBlock();
}
