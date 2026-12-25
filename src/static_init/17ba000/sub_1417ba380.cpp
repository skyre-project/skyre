// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count at +8, calls dtor slot 0 at zero, then weak count at +0xc frees via slot 1; )
// Release the global refcounted object at DAT_1433593b0 (strong count +8 -> dtor slot 0, weak count +0xc -> free slot 1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433593b0;

extern "C" void sub_1417ba380() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433593b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
