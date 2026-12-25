// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at offset 8 of a global object, calls vtable slot 1 delete when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794940_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794940_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_141794940_v0) == 0xC, "Struct_141794940_v0 layout");
}

extern "C" void* DAT_143230758;

extern "C" long sub_141794940() {
    try {
        Struct_141794940_v0* v0 = (Struct_141794940_v0*)Main_spSkyRoot;
        if (v0) {
            long r = _InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
            if (r == 1) {
                return ((long (*)(void *))(*(const NiRefObject_vtbl**)v0)->DeleteThis)(v0);
            }
        }
    } catch (...) {
        throw;
    }
    return 0;
}
