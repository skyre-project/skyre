// name: BSPlatform_ReleaseOwnedObject  // src: GUESS (confidence: low) (calls child's virtual slot +0x20 with a bool flag, then nulls the +0x38 pointer)
// Clears this->+0x38 after calling its virtual slot +0x20 (arg: obj != this) when non-null.
#include "types/std__function.h"

extern "C" long long sub_140606d70(std__function* self, long long unused) {
    long long result;  // src: GUESS (medium) return value of the slot-0x20 call
    char* child = (char*)self->impl;  // src: GUESS (medium) object stored at +0x38
    if (child) {
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return result;
}
