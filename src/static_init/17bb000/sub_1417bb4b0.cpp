// name: ReleaseRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcount at obj+0x8, calls vtbl[0] then deleting dtor when both counts hit zero)
// Releases the refcounted global at DAT_143359740 (dtor via vtbl[0], then deleting dtor via vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359740;

extern "C" void sub_1417bb4b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359740;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
