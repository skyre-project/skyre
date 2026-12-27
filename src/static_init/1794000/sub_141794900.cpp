// name: StaticDeinit_ReleaseGlobalRefcounted  // src: GUESS (confidence: low) (atomically decrements refcount of global DAT_143230748, deletes via vtbl[1] at zero; atexit-style cl)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794900_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794900_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_141794900_v0) == 0xC, "Struct_141794900_v0 layout");
}
// Releases refcounted global DAT_143230748; if last ref, calls vtbl[1] (deleting dtor).
extern "C" void* DAT_143230748;

namespace {
struct SkdNodePtr_141794900 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_141794900() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_141794900() {
    reinterpret_cast<SkdNodePtr_141794900*>(&g_pSceneGraph)->~SkdNodePtr_141794900();
}
