// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +0x8 and calls destroy slot, then weak count at +0xc and delete slot on g)
// Release global refcounted singleton DAT_14335a1a8: destroy on strong==0, delete on weak==0.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1a8;

extern "C" void sub_1417be890() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1a8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
