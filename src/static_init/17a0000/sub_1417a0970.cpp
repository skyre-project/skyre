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
extern "C" unsigned sub_1417a0970() {
    try {
        Struct_1417a0970_obj* obj = (Struct_1417a0970_obj*)g_Projectile_ShutdownSharedReferences_ptr;
        unsigned r = 0;
        if (obj) {
            r = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1);
            if (r == 1)
                return ((unsigned int (*)(void *))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return r;
    } catch (...) {
        throw;
    }
}
