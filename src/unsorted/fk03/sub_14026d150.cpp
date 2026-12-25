// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (clears global pointer, atomically decrements refCount, calls vtable slot 1 at zero)
// sub_14026d150: releases the ref-counted global object at DAT_1431a5468
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14026d150_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026d150_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026d150_vftable) == 0x10, "Struct_14026d150_vftable layout");
}

namespace {
struct RefObject {
    Struct_14026d150_vftable* vftable;
    volatile long refCount;
};
}

extern "C" RefObject* DAT_1431a5468;

extern "C" void sub_14026d150() {
    RefObject* obj = g_pNiNode;
    if (obj) {
        g_pNiNode = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}
