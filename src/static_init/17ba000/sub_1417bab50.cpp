// name: ReleaseRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys then deletes object at zero, lives in static_init folder)
// Releases the refcounted global at DAT_143359560 (strong count +8, weak count +0xC; vslot 0 = destroy, vslot 1 = delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359560;

extern "C" void sub_1417bab50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359560;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
