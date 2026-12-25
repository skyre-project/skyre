// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: low) (decrements strong count at +0x8, runs vtable dtor at zero, then weak count at +0xC; shared_ptr relea)
// sub_1417bdf30: releases the shared control block in DAT_143359fc8
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359fc8;

extern "C" void sub_1417bdf30() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359fc8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
