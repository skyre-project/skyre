// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong refcount of a global, calls vtbl[0] on zero, then weak-releases via vtbl[1])
// Release global refcounted object DAT_143359470 (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359470;

extern "C" void sub_1417ba740() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359470;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
