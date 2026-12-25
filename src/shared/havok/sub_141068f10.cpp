// name: hkRefPtr release  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 1 when it hits zero)
#include <intrin.h>
#include <windows.h>
extern "C" __int64 sub_141068f10(volatile signed __int32** slot /* src: GUESS (medium) */) {
    volatile signed __int32* object;  // src: GUESS (medium)
    __int64 refCount;  // src: GUESS (medium)
    try {
        object = *slot;
        if (object) {
            // refcount lives at +8; the old value is returned by InterlockedExchangeAdd
            refCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(object + 2), -1);
            // old value 1 means this release dropped the last reference; slot 1 destroys the object
            if ((int)refCount == 1)
                return (*(__int64(__fastcall**)(volatile signed __int32*))(*(char**)object + 8))(object);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}
