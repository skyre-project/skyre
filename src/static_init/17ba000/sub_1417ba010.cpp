// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8 and weak count at +0xC of DAT_143359320, calls vtbl[0] and vtbl[1] on ze)
// Releases the refcounted global at DAT_143359320: strong-count drop -> vtbl[0], weak-count drop -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359320;

extern "C" void sub_1417ba010() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359320;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
