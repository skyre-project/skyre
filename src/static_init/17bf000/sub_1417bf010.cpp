// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at obj+8 on global, calls virtual dtor and free when zero)
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a328;

extern "C" void sub_1417bf010() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a328;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
