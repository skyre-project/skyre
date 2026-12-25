// name: ReleaseSharedSingleton  // src: GUESS (confidence: medium) (nulls global pointer, atomically decrements refcount, calls virtual slot 0x8 when it reaches zero)
// sub_1409a0890: releases the refcounted singleton at DAT_143258d40
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a0890_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a0890_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409a0890_vftable) == 0x10, "Struct_1409a0890_vftable layout");
}

namespace {
struct RefObj {
    Struct_1409a0890_vftable* vftable;
    volatile long refCount;
};
}  // namespace

extern "C" RefObj* DAT_143258d40;

extern "C" void sub_1409a0890() {
    RefObj* p = g_pBSFadeNode;
    if (p) {
        g_pBSFadeNode = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}
