// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at obj+8, calls vtable dtor on zero, then weak-count delete via vt[1])
// Release the refcounted global at DAT_14335a348: strong-count dtor (vt[0]) then weak-count delete (vt[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a348;

extern "C" void sub_1417bf0b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a348;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
