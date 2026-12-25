// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on global, runs vtable slot 0 at zero, then decrements +0xC and frees via )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a408;

extern "C" void sub_1417bf470() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a408;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
