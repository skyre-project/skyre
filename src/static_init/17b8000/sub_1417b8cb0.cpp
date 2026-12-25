// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8 on global, deletes via vtbl[0] at zero, then weak count at +0xC)
// Release global refcounted object DAT_143358f40 (strong at +8, weak at +0xC; vtbl[0]/vtbl[1] on zero).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143358f40;

extern "C" void sub_1417b8cb0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f40;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
