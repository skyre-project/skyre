// name: ReleaseMagicRefPair  // src: GUESS (confidence: low) (decrements refcounts on two sub-objects at self+0x8 and self+0x10, destroying each at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases two refcounted sub-objects held at self+0x10 and self+0x8 (refcount at obj+0x8, vtable slot 1 = destroy).
#include <windows.h>

namespace {
// Struct_1405dd9e0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9e0_first {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd9e0_first) == 0x28, "Struct_1405dd9e0_first layout");
}

namespace {
// Struct_1405dd9e0_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9e0_second {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd9e0_second) == 0x28, "Struct_1405dd9e0_second layout");
}

namespace {
// Struct_1405dd9e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405dd9e0_self {
    unsigned char _pad_0[0x8];
    void* firstRef;                        // 08  src: GUESS (low)
    void* secondRef;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd9e0_self) == 0x18, "Struct_1405dd9e0_self layout");
}

extern "C" void sub_1405dd9e0(Struct_1405dd9e0_self* self /* src: GUESS (high) */) noexcept {
    Struct_1405dd9e0_first* first = (Struct_1405dd9e0_first*)self->secondRef;  // src: GUESS (medium)
    if (first) {
        char* obj = (char*)&first->handleRefObject;  // src: GUESS (medium)
        // Refcount is masked to its low 10 bits before testing for zero.
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    Struct_1405dd9e0_second* second = (Struct_1405dd9e0_second*)self->firstRef;  // src: GUESS (medium)
    if (second) {
        char* obj = (char*)&second->handleRefObject;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
