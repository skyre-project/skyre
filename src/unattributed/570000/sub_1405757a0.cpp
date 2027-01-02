// name: ResetSubObject  // src: GUESS (confidence: low) (Calls vtable slot 4 on the member at +0x38, then nulls it; no class context to pin the owner)
// sub_1405757a0: if (this->+0x38) { vcall[4](p, p != this); this->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_1405757a0(std__function* self) {
    char* sub_obj = (char*)self->impl;  // src: GUESS (medium)
    if (sub_obj) {
        // vtable slot 4 releases the sub-object; flag says whether it is owned by self
        (*(void (**)(void*, bool))(*(char**)sub_obj + 0x20))(sub_obj, sub_obj != (char*)self);
        self->impl = 0;
    }
}
