// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs vfn0 dtor on zero, then weak refcount at +0xc frees via vfn1)
// Release the refcounted global DAT_143358f50 (strong rc +8 -> vfn0 dtor, weak rc +0xc -> vfn1 free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358f50;

extern "C" void sub_1417b8da0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f50;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
