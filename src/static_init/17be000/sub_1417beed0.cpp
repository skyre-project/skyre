// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong then weak refcount on a global pointer, calling destructor and free slots at zero)
// sub_1417beed0: releases refcounted global singleton at DAT_14335a2e8 (strong + weak refcounts)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a2e8;

extern "C" void sub_1417beed0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a2e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
