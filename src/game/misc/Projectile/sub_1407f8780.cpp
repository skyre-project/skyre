// name: Projectile::KillByHandle  // src: GUESS (confidence: medium) (resolves handle a2 to object, calls Projectile::Kill on it, then releases its refcount)
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "types/Projectile.h"

// Opaque_1407f8780_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f8780_a1;
// Calls sub_1405d03f0 to fetch an object, releases it via sub_1407f9d70, drops the refcount at +0x28 and destroys on zero.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* h, void* out);  // 1405d03f0

extern "C" int sub_1407f8780(Opaque_1407f8780_a1* a1, uint32_t* handle /* src: GUESS (medium) */) {
    Projectile* resolved = 0;  // src: GUESS (medium) [retyped resolved -> Projectile: GUESS (confidence: medium), read off the code]
    BSPointerHandleManagerInterface_GetSmartPointer_d03f0(handle, &resolved);
    Projectile* obj = resolved;  // src: GUESS (medium)
    if (resolved)
        resolved->Kill();
    if (obj) {
        long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0)
            ((BSHandleRefObject*)&(*(void**)((char*)(obj) + 0x20)))->DeleteThis();
    }
    return 1;
}
