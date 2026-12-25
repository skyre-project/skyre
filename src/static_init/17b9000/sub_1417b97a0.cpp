// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (atomic decrements at +0x8 and +0xc, virtual dispatch to destroy and free when each hits zero)
// sub_1417b97a0: releases the global ref-counted singleton at DAT_143359150
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359150;

extern "C" void sub_1417b97a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359150;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
