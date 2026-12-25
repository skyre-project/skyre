// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8, destroys via vtbl[0] at zero, frees via vtbl[1] after weak count at +0xc )
// Release of global refcounted object DAT_1433d36d0 (destroy via vtbl[0], free via vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d36d0;

extern "C" void sub_1417c0100() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d36d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
