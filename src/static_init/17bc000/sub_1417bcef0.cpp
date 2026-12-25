// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +8, calls vtable dtor at zero, then decrements +0xC and calls the delete slot)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c88;

extern "C" void sub_1417bcef0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c88;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
