// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls dtor slot 0 at zero, then weak count at +0xC frees via slot 1)
// Release the refcounted global at DAT_14335a258: strong count (+8) -> dtor slot 0, weak count (+0xC) -> free slot 1.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a258;

extern "C" void sub_1417beca0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a258;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
