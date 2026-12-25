// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcounts on a global object, calling vtable slots 0 and 1 at zero)
// sub_1417beb60: release global ref-counted object (strong count +8 -> vt[0]; weak count +0xC -> vt[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a218;

extern "C" void sub_1417beb60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a218;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
