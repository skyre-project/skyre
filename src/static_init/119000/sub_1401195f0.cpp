// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (nulls member at +0x38 after a virtual call on it with a bool flag; name is a guess)
// sub_1401195f0: if (self->+0x38) { ((vt)->slot[4])(obj, obj != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_1401195f0(std__function* self) {
    char* v = (char *)self->impl;
    if (v) {
        (*(void (**)(char*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->impl = 0;
    }
}
