// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of strong count at +8, destructor slot 0 on zero, then weak count at +0xC and delet)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

extern "C" void* DAT_14335a560;

extern "C" void sub_1417bfba0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a560;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
