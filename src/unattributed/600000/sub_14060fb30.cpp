// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (clears owned pointer at +0x38 after virtual slot 0x20 call on child; flag child!=self suggests a dis)
// sub_14060fb30: if self->+0x38 is non-null, call its vslot 0x20 with (child, child != self), then clear +0x38.
#include "types/std__function.h"

extern "C" long long sub_14060fb30(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium)
    long long callResult;  // src: GUESS (medium)
    if (child) {
        // child is called with a flag telling whether it is a separate object from self
        callResult = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return callResult;  // src: GUESS (low)
}
