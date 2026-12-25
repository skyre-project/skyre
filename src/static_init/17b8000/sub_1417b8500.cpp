// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, calls vtable[0] on zero, then weak count at +0xc calls vtable[1])
// Release global refcounted object DAT_143356598: strong dec -> vt[0], weak dec -> vt[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143356598;

extern "C" void sub_1417b8500() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356598;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
