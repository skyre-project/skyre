// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak count at +0xC and vtbl[1]; no cla)
// sub_1417bc630: release global refcounted object (strong at +8 -> vtbl[0]; weak at +0xC -> vtbl[1])
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ac8;

extern "C" void sub_1417bc630() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ac8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
