// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then decrements weak count and calls vtbl[1])
// Releases the refcounted global DAT_1433592c0 (strong count at +8 -> vtbl[0], weak count at +0xc -> vtbl[1]).
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "public_slots.h"
#include "types/std__Ref_count_base.h"

extern "C" void* DAT_1433592c0;

extern "C" void sub_1417b9e30() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
