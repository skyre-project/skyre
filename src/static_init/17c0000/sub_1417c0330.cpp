// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements refcount at +8 and calls vtbl[0] at zero, then +0xC and vtbl[1]; a global-release shutdow)
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "public_slots.h"
#include "types/std__Ref_count_base.h"

extern "C" void* DAT_1433d3720;

extern "C" void sub_1417c0330() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d3720;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
