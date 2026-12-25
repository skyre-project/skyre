// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcount on a global, calls dispose/delete slots at zero)
// sub_1417bf1f0: release global refcounted object DAT_14335a388 (strong at +8, weak at +0xC; slot0 = dispose, slot1 = delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a388;

extern "C" void sub_1417bf1f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a388;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
