// name: GlobalRefCountRelease  // src: GUESS (confidence: low) (decrements refcount at global+0x28, calls vfunc[1] on object at +0x20 only at 0x400 boundary)
// Releases the refcount at (DAT_1431ec7b0+0x28) and calls vfunc[1] on the object at +0x20 when it hits a 0x400 boundary.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14178b630_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14178b630_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14178b630_p) == 0x2C, "Struct_14178b630_p layout");
}

extern "C" void* DAT_1431ec7b0;

extern "C" long long sub_14178b630() {
    try {
        Struct_14178b630_p* p = (Struct_14178b630_p*)spstaticTeleportDoor;
        long long result = (long long)p;
        if (p) {
            char* obj = (char*)&p->handleRefObject;
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) - 1;
            result = (long long)r;
            if ((r & 0x3FF) == 0)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}
