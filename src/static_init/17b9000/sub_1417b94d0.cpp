// name: Static_ReleaseSharedGlobal  // src: GUESS (confidence: low) (null-checks global ptr, interlocked decrements refcount at +8, calls vtable dtor and dealloc at zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433590e0;

extern "C" void sub_1417b94d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433590e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
