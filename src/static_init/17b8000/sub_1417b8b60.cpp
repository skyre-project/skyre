// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8, calls vtbl[0] on first zero, then obj+0xc count and vtbl[1] on second )
// Release global refcounted object at DAT_143358018 (vtbl[0] on first zero, vtbl[1] on second zero).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143358018;

extern "C" void sub_1417b8b60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358018;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
