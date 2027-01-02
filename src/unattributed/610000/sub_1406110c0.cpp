// name: ClearHeldObject  // src: GUESS (confidence: low) (reads self+0x38, calls virtual slot 0x20 on it with a flag, then nulls the field)
#include "types/std__function.h"

extern "C" long long sub_1406110c0(std__function* self) {
    long long retval;  // src: GUESS (medium)
    char* held = (char*)self->impl;  // src: GUESS (low)
    if (held) {
        // Release the held object via its vtable slot 0x20, then clear the slot.
        bool notSelf = held != (char*)self;  // src: GUESS (medium)
        retval = (*(long long (**)(void*, bool))(*(char**)held + 0x20))(held, notSelf);
        self->impl = 0;
    }
    return retval;  // src: GUESS (low)
}
