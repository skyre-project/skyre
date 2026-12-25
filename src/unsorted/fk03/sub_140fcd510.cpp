// name: SetIntrusiveRefPtr  // src: GUESS (confidence: medium) (increments new refcount, swaps pointer at +0x18, releases old via vtable dtor on zero)
// sub_140fcd510: assigns intrusive refcounted pointer at +0x18
#include "types/NiAVObject.h"
#include "types/NiPick.h"
#include <intrin.h>

namespace {
// Struct_140fcd510_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcd510_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fcd510_vtbl) == 0x10, "Struct_140fcd510_vtbl layout");
}

namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
};
}

extern "C" void sub_140fcd510(NiPick* self, RefObject* rhs) {
    NiAVObject* old = self->root;
    if ((RefObject*)old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *(RefObject**)&self->root = rhs;
        if (old && _InterlockedExchangeAdd(&*(volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
}
