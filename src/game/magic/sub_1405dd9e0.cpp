// name: ReleaseMagicRefPair  // src: GUESS (confidence: low) (decrements refcounts on two sub-objects at self+0x8 and self+0x10, destroying each at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases two refcounted sub-objects held at self+0x10 and self+0x8 (refcount at obj+0x8, vtable slot 1 = destroy).
#include <windows.h>

namespace {
// Struct_1405dd9e0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9e0_first {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405dd9e0_first) == 0x28, "Struct_1405dd9e0_first layout");
}

namespace {
// Struct_1405dd9e0_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9e0_second {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405dd9e0_second) == 0x28, "Struct_1405dd9e0_second layout");
}

namespace {
// Struct_1405dd9e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405dd9e0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1405dd9e0_self) == 0x18, "Struct_1405dd9e0_self layout");
}

extern "C" void sub_1405dd9e0(Struct_1405dd9e0_self* self /* src: GUESS (high) */) {
    Struct_1405dd9e0_first* first = (Struct_1405dd9e0_first*)self->unk10;  // src: GUESS (medium)
    if (first) {
        char* obj = (char*)&first->unk20;  // src: GUESS (medium)
        // Refcount is masked to its low 10 bits before testing for zero.
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    Struct_1405dd9e0_second* second = (Struct_1405dd9e0_second*)self->unk08;  // src: GUESS (medium)
    if (second) {
        char* obj = (char*)&second->unk20;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
