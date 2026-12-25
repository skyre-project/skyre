// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at +0x8, calls vtbl[0] on zero, then weak count at +0xC and vtbl[1]; no clas)
// Release refcounted global DAT_14335a368: strong dec -> vtbl[0]; weak dec -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a368;

extern "C" void sub_1417bf150() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a368;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
