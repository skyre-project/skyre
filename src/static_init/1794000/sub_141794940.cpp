// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at offset 8 of a global object, calls vtable slot 1 delete when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794940_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794940_v0 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141794940_v0) == 0xC, "Struct_141794940_v0 layout");
}

extern "C" void* DAT_143230758;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long sub_141794940() {
    try {
        Struct_141794940_v0* skyRoot = (Struct_141794940_v0*)Main_spSkyRoot;
        if (skyRoot) {
            long r = _InterlockedExchangeAdd((volatile long*)&skyRoot->refCount, -1);
            if (r == 1) {
                return ((long (*)(void *))(*(const NiRefObject_vtbl**)skyRoot)->DeleteThis)(skyRoot);
            }
        }
    } catch (...) {
        throw;
    }
    return 0;
}
