// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong/weak counters at +8/+0xC, calls vtbl destroy hooks at zero; static-init teardown)
// Releases the refcounted global at DAT_14335a4e0 (two counters at +8/+0xC, vtbl[0]/vtbl[1] destroy hooks).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a4e0;

extern "C" void sub_1417bf920() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a4e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
