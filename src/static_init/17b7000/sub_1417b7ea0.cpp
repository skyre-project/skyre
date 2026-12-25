// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vt[0] at zero, then vt[1] when weak count hits zero)
// Release global refcounted object DAT_143351370: vt[0] on strong count->0, vt[1] on weak count->0.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143351370;

extern "C" void sub_1417b7ea0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143351370;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
