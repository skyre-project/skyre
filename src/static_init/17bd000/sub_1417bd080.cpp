// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, destroys via vtable slot 0 at zero, then weak count at +0xc frees v)
// Release global refcounted object DAT_143359cb8: two-count release via vtable slots 0 and 8.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359cb8;

extern "C" void sub_1417bd080() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359cb8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
