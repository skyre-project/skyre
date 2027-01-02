// name: BSPlatform::BSBNetAccountManager::DropCallback_NotSupported_1412a6060  // src: GUESS (confidence: medium) (Conditionally invokes vtable slot +0x20 on the object at self+0x38 (passing self!=obj), clears the slot, returns -1)
// Conditionally invokes vtable slot +0x20 on the object at self+0x38 (passing self!=obj), clears the slot, returns -1.
#include "types/std__function.h"

extern "C" unsigned __int64 sub_1412a6060(void* a1, void* a2, std__function* self) {
    void* obj = self->impl;
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        self->impl = 0;
    }
    return -1;
}
