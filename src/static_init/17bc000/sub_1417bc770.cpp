// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong refcount at +8, calls dtor at vtable[0] on zero, then frees via weak count at +0xC)
// sub_1417bc770: release global refcounted object DAT_143359b08 (strong +8 -> dtor vt[0], weak +0xC -> free vt[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359b08;

extern "C" void sub_1417bc770() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b08;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
