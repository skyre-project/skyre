// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls dtor slot 0 at zero, then weak release at +0xC)
// Release of global refcounted object DAT_143359f98 (strong at +8 -> dtor slot 0, weak at +0xC -> free slot 1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f98;

extern "C" void sub_1417bdee0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f98;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
