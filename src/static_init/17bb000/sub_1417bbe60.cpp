// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, runs vtable dtor at zero, then decrements +0xc and frees; a static rele)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359918;

extern "C" void sub_1417bbe60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359918;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
