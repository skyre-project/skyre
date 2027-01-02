// name: ReleaseChildObject  // src: GUESS (confidence: low) (reads self+0x38, calls its vfunc slot 4 with a flag, then nulls the slot; looks like child teardown)
// sub_140612060: if this->+0x38 is set, call its vfunc[4](obj, obj!=this) and clear the slot.
#include <windows.h>
#include "types/std__function.h"

extern "C" __int64 sub_140612060(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (low)
    if (child) {
        // vtable slot 4 (offset 0x20) takes a flag that is true when child is not self
        result = (*(__int64 (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return result;
}
