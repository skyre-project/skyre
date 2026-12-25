// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements interlocked strong count at +0x8, calls vtbl[0] on zero, then weak count at +0xC with vtb)
// Release global refcounted object DAT_143359260: strong-count drop -> vtbl[0], weak-count drop -> vtbl[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359260;

extern "C" void sub_1417b9c50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359260;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
