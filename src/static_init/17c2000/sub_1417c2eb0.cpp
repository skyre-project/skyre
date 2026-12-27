// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at offset 8 of global DAT_143436220, calls vtable slot 1 when it hits zero)
// sub_1417c2eb0: if (g_obj) { if (InterlockedExchangeAdd(&g_obj->rc, -1) == 1) g_obj->vt[1](g_obj); }
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417c2eb0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417c2eb0_v0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1417c2eb0_v0) == 0x10, "Struct_1417c2eb0_v0 layout");
}

extern "C" void* DAT_143436220;

namespace {
struct SkdNodePtr_1417c2eb0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2eb0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c2eb0() {
    reinterpret_cast<SkdNodePtr_1417c2eb0*>(&g_pNiCamera_2)->~SkdNodePtr_1417c2eb0();
}
