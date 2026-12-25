// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 and weak at +0xc of a global, calling vtbl[0] then vtbl[1] at zero)
// Lock-free release of global ref-counted object DAT_143358fd0 (strong at +8, weak at +0xc).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143358fd0;

extern "C" void sub_1417b9020() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358fd0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
