// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements two refcounts on global object at +8 and +0xc, calls virtual slots 0 and 1 at zero)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

extern "C" void* DAT_143359b88;

extern "C" void sub_1417bc9f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b88;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
