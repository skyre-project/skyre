// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak refcount at +0xC and vtbl[1] dele)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

extern "C" void* DAT_143359c48;

extern "C" void sub_1417bcdb0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
