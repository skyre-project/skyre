// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +0x8 and, at zero, calls vtable slots 0 and 8 on a global pointer; looks like)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433591d0;

extern "C" void sub_1417b9a20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433591d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
