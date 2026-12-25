// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: medium) (Decrements a strong count, calls vtable[0] at zero, then decrements a weak count and calls vtable[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359928;

extern "C" void sub_1417bbe10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359928;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
