// name: StaticShutdown_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] at zero, then decrements +12 and calls vtable[1])
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

extern "C" void* DAT_14335a378;

extern "C" void sub_1417bf240() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a378;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
