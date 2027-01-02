// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys via vtable[0] at zero, then weak count at +0xc frees via vta)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>
#include <windows.h>

extern "C" void* DAT_1433593d0;

extern "C" void sub_1417ba420() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433593d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
