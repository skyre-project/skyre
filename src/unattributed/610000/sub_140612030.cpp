// name: ClearChildSubobject  // src: GUESS (confidence: low) (Calls vslot 4 on the child at +0x38 with a self-check bool, then nulls the pointer; the owning class)
// Clears child at +0x38 after calling its vslot 4 with (child != this).
#include "types/std__function.h"

extern "C" void sub_140612030(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        bool notSelf = (child != (char*)self);  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->impl = 0;
    }
}
