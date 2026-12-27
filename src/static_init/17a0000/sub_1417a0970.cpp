// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8 of global DAT_143252988; calls vtable slot 1 when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417a0970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a0970_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1417a0970_obj) == 0x10, "Struct_1417a0970_obj layout");
}
// Release global refcounted object: if (--rc == 0) obj->vfunc[1](obj).
extern "C" void* DAT_143252988;
namespace {
struct SkdNodePtr_1417a0970 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417a0970() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417a0970() {
    reinterpret_cast<SkdNodePtr_1417a0970*>(&g_Projectile_ShutdownSharedReferences_ptr)->~SkdNodePtr_1417a0970();
}
