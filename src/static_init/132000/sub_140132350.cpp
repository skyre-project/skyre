// name: ClearOwnedSubobject  // src: GUESS (confidence: low) (calls vfunc+0x20 on member at +0x38 with a bool, then nulls the member, returns self)
// Clears this->+0x38 after calling its vfunc+0x20 with (obj, obj != this); returns this.
#include "types/std__function.h"

extern "C" void* sub_140132350(void* self) {
    std__function* p = (std__function*)self;
    void* obj = p->impl;
    if (obj) {
        bool f = obj != self;
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, f);
        p->impl = 0;
    }
    return self;
}
