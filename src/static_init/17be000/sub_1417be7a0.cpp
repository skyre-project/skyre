// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong and weak refcounts at obj+8/+0xC, calls destroy/free vtbl slots at zero)
// Releases the global refcounted object at DAT_14335a158 (vtbl[0] on strong zero, vtbl[1] on weak zero).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a158;

extern "C" void sub_1417be7a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a158;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
