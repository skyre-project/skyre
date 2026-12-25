// name: ReleaseGlobalRefCountedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 0 at zero, then weak count and slot 1 delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433596e0;

extern "C" void sub_1417bb2d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433596e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
