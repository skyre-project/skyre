// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, disposes on zero, then decrements weak count at +0xC and destroys on )
// sub_1417beb10: release a global ref-counted control block (strong at +8, weak at +0xC), dispose on last strong, destroy on last weak
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a228;

extern "C" void sub_1417beb10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a228;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
