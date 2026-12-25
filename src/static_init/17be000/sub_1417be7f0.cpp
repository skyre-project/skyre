// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 then weak at +0xC, calls vtable dtor/free on zero)
// Release the refcounted global DAT_14335a188 (strong at +8, weak at +0xC).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a188;

extern "C" void sub_1417be7f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a188;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
