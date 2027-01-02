// name: ReleaseMagicRefPair  // src: GUESS (confidence: low) (decrements refcounts on two sub-objects at self+0x8 and self+0x10, destroying each at zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
// Releases two refcounted sub-objects held at self+0x10 and self+0x8 (refcount at obj+0x8, vtable slot 1 = destroy).
#include <windows.h>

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
    TESObjectREFR* first = (TESObjectREFR*)self->secondRef;  // src: GUESS (medium)
    if (first) {
        char* obj = (char*)&static_cast<BSHandleRefObject&>(*first);  // src: GUESS (medium)
        // Refcount is masked to its low 10 bits before testing for zero.
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    TESObjectREFR* second = (TESObjectREFR*)self->firstRef;  // src: GUESS (medium)
    if (second) {
        char* obj = (char*)&static_cast<BSHandleRefObject&>(*second);  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)(obj + 0x8)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
}
