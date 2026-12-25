// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8 on global, runs vtable dtor at zero, then frees via weak count at +0xC)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a468;

extern "C" void sub_1417bf650() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a468;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
