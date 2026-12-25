// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs vtbl[0] at zero, then weak count at +0xC frees via vtbl[1])
// sub_1417bd6c0: release global refcounted object (strong at +8 -> vtbl[0]; weak at +0xC -> vtbl[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359df8;

extern "C" void sub_1417bd6c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359df8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
