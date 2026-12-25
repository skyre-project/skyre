// name: ShutdownStaticRefCountedGlobal  // src: GUESS (confidence: low) (Releases global DAT_1433591c0 via two interlocked refcounts, calling vtable slots 0 and 2; static-in)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433591c0;

extern "C" void sub_1417b9930() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433591c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
