// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8 on DAT_143252990, calls vtbl[1] destructor when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417a09b0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a09b0_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417a09b0_v0) == 0xC, "Struct_1417a09b0_v0 layout");
}
// sub_1417a09b0: release global refcounted object DAT_143252990 (vtbl[1] on last ref)
extern "C" void* DAT_143252990;
namespace {
struct SkdNodePtr_1417a09b0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417a09b0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417a09b0() {
    reinterpret_cast<SkdNodePtr_1417a09b0*>(&g_Projectile_ShutdownSharedReferences_ptr_2)->~SkdNodePtr_1417a09b0();
}
