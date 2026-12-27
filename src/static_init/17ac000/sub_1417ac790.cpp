// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (null-checks global DAT_143258d40, atomic decrements refcount at +8, calls vtable slot 1 at zero)
// sub_1417ac790: if global DAT_143258d40 non-null, lock-decrement its refcount (+8) and call vtable[1] when it reaches zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417ac790_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417ac790_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417ac790_v0) == 0xC, "Struct_1417ac790_v0 layout");
}

extern "C" void* DAT_143258d40;

namespace {
struct SkdNodePtr_1417ac790 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417ac790() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417ac790() {
    reinterpret_cast<SkdNodePtr_1417ac790*>(&g_pBSFadeNode)->~SkdNodePtr_1417ac790();
}
