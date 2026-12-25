// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] at zero, then decrements weak count at +0xc and calls vta)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433d36c0;

extern "C" void sub_1417c0150() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d36c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
