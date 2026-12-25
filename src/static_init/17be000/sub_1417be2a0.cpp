// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +8 of global, on zero calls vtable dispose then frees via vtable slot 8)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a058;

extern "C" void sub_1417be2a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a058;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
