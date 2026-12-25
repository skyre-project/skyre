// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtbl[0] on zero, then decrements +0xC and calls vtbl[1]; no class c)
// sub_1417bfd30: release global refcounted object (DAT_14335b5d8): dec +8 -> vtbl[0]; dec +0xC -> vtbl[1]
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b5d8;

extern "C" void sub_1417bfd30() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b5d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
