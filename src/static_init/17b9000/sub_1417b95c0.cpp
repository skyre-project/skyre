// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8, runs vtable[0] at zero, then weak count at +0xc frees via vtable[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433590f0;

extern "C" void sub_1417b95c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433590f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
