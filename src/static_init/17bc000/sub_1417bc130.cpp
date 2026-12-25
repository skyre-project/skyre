// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements the strong count at +8, calls vtable slot 0 at zero, then weak count at +0xc and slot 8)
// Releases the refcounted global DAT_1433599c8 (strong count +8, weak count +0xc, vtable slots 0 and 8).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433599c8;

extern "C" void sub_1417bc130() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433599c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
