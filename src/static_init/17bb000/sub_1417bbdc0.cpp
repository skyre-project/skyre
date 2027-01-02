// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements two refcounts on global DAT_1433598f8, calls vtbl[0] then vtbl[1] at zero)
// Release the refcounted global DAT_1433598f8: drop +8 count, vtbl[0] on zero; drop +0xC count, vtbl[1] on zero.
#include "msvc_shared_ptr.h"
#include <windows.h>
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_1433598f8;

extern "C" void sub_1417bbdc0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433598f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
