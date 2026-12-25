// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong refcount at +8 of global, calls vtbl[0] on zero, then weak count at +0xC and vtbl[)
// Release refcounted global DAT_143358fe0 (strong rc @+8 -> vtbl[0]; weak rc @+0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358fe0;

extern "C" void sub_1417b8fd0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358fe0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
