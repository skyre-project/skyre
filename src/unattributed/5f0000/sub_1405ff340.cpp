// name: ReleaseChild  // src: GUESS (confidence: low) (reads child at self+0x38, calls its vtable slot 4 with a flag, then nulls the field)
#include "types/std__function.h"

extern "C" long long sub_1405ff340(std__function* self) {
    long long ret;  // src: GUESS (low)
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        // vtable slot 4; the bool is true when the child is not self
        ret = (*(long long (**)(char*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return ret;  // src: GUESS (low)
}
