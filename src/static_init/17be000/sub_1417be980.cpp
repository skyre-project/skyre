// name: Static_ReleaseGlobalRefPtr  // src: GUESS (confidence: low) (static-init folder; decrements strong count at +8 and calls vtbl[0], then weak count at +0xc and cal)
// Release refcounted global DAT_14335a1b8: strong-count dec -> vtbl[0]; weak-count dec -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1b8;

extern "C" void sub_1417be980() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1b8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
