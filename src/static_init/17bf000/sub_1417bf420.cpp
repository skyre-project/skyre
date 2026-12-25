// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xc and vtbl[1])
// Release global refcounted object DAT_14335a3d8: strong release -> vtbl[0], weak release -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a3d8;

extern "C" void sub_1417bf420() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a3d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
