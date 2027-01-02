// name: ReleaseReferencedObject  // src: GUESS (confidence: medium) (calls vfunc[4] on the object at +0x38 with a self-distinct flag, then nulls the slot)
// sub_1405ad3b0: if self->+0x38 is set, call its vfunc[4](obj, obj != self), then null the field.
#include "types/std__function.h"

extern "C" void sub_1405ad3b0(std__function* self) {
    void* obj = self->impl;  // src: GUESS (medium) (field at +0x38 holds a referenced object)
    if (obj) {
        bool isNotSelf = obj != (void*)self;  // src: GUESS (low) (flag passed to vfunc, true when distinct from self)
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, isNotSelf);
        self->impl = nullptr;  // clear the slot after the call
    }
}
