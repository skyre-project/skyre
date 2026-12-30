// name: BSTSmartPointer_Assign  // src: GUESS (confidence: medium) (ref-count increment of new, decrement and release of old at self+0x28)
// sub_140fd8aa0: smart-pointer assignment for ref-counted member at +0x28
#include "types/Struct_140fd6a60.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" void sub_140fd8aa0(Struct_140fd6a60* self, RefObj** rhs) {
    RefObj* next = *rhs;
    RefObj* prev = (RefObj*)self->texture;
    if (prev != next) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        self->texture = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)prev)->DeleteThis)(prev);
        }
    }
}
