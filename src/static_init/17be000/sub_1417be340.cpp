// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vt[0] on zero, then weak count at +0xc and vt[1]; static-init f)
// Release refcounted global DAT_14335a078: strong-ref drop -> vt[0], weak-ref drop -> vt[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a078;

extern "C" void sub_1417be340() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a078;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
