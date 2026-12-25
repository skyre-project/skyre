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

extern "C" __int64 sub_1417c2eb0() {
    Struct_1417c2eb0_v0* v0;
    unsigned result = 0;
    try {
        v0 = (Struct_1417c2eb0_v0*)g_pNiCamera_2;
        if (v0) {
            result = (unsigned)_InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
            if (result == 1)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)v0)->DeleteThis)(v0);
        }
    } catch (...) {
        throw;
    }
    return (__int64)result;
}
