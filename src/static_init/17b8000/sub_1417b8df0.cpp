// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, calls vtbl[0] on zero, then weak count at +0xc calls vtbl[1]; a sha)
// Release DAT_143358f80: strong-count drop -> vtbl[0]; weak-count drop -> vtbl[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143358f80;

extern "C" void sub_1417b8df0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f80;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
