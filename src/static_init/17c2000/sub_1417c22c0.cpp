// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global DAT_143435c68 via InterlockedExchangeAdd, calls vtbl[1] on)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417c22c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417c22c0_p {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417c22c0_p) == 0xC, "Struct_1417c22c0_p layout");
}
// sub_1417c22c0: release global refcounted object DAT_143435c68 (last ref -> vtbl[1])
extern "C" void* DAT_143435c68;
namespace {
struct SkdNodePtr_1417c22c0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c22c0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c22c0() {
    reinterpret_cast<SkdNodePtr_1417c22c0*>(&g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject)->~SkdNodePtr_1417c22c0();
}
