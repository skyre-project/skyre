// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements strong count at +8, calls vtable dtor at zero, then weak count at +0xc deletes)
// Release global refcounted object DAT_143359a68 (strong at +8 -> dtor slot 0, weak at +0xc -> delete slot 1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a68;

extern "C" void sub_1417bc450() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a68;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
