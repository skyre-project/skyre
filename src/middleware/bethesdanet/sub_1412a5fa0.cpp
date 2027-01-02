// name: BSPlatform::BSBNetAccountManager::DropCallback_NotSupported_1412a5fa0  // src: GUESS (confidence: medium) (if self->+0x38 is set, call its vfunc+0x20 with (p, p!=self), clear the slot, return -1)
// sub_1412a5fa0: if self->+0x38 is set, call its vfunc+0x20 with (p, p!=self), clear the slot, return -1.
#include "types/std__function.h"

extern "C" unsigned long long sub_1412a5fa0(void* a1, unsigned long long a2, std__function* self) {
    char* p = (char *)self->impl;
    if (p) {
        bool nz = (p != (char*)self);
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, nz);
        self->impl = 0;
    }
    return ~0ULL;
}
