// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global, calling dtor slot 0 and delete slot +8)
// Release the refcounted global at DAT_14335a4c0 (strong count +8 -> dtor slot 0, weak count +0xC -> delete slot +8).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a4c0;

extern "C" void sub_1417bf880() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a4c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
