// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global DAT_14331f418, deletes via vtable[1] on last release)
// Release global refcounted object DAT_14331f418; delete via vtable[1] when last ref drops.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417b2170_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b2170_p {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417b2170_p) == 0xC, "Struct_1417b2170_p layout");
}

extern "C" void* DAT_14331f418;

namespace {
struct SkdNodePtr_1417b2170 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417b2170() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417b2170() {
    reinterpret_cast<SkdNodePtr_1417b2170*>(&g_pNiRefObject_3)->~SkdNodePtr_1417b2170();
}
