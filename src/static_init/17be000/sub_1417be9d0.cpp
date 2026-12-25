// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at +8, calls vslot0 on zero, then weak count at +0xC and vslot1; global clea)
// sub_1417be9d0: release global refcounted object DAT_14335a1e8 (strong at +8 -> vslot0, weak at +0xC -> vslot1)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1e8;

extern "C" void sub_1417be9d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
