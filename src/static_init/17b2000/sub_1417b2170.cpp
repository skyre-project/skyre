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

extern "C" __int64 sub_1417b2170() {
    try {
        __int64 result = 0;
        Struct_1417b2170_p* p = (Struct_1417b2170_p*)g_pNiRefObject_3;
        if (p) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->unk08, -1);
            if ((int)result == 1)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
        }
        return result;
    } catch (...) {
        throw;
    }
}
