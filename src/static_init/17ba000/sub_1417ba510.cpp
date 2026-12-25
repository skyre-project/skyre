// name: ShutdownStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements interlocked refcounts on a global, then calls vtable destructor and free at zero)
// Release the refcounted global DAT_143359420 (two-count object; vtable slots 0 and 1 are destructor/free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359420;

extern "C" void sub_1417ba510() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359420;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
