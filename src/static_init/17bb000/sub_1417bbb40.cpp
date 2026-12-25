// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, disposes via vtable[0] at zero, then decrements weak count at +0xc )
// sub_1417bbb40: release global refcounted object (strong: dispose vfn[0]; weak: destroy vfn[1])
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359870;

extern "C" void sub_1417bbb40() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359870;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
