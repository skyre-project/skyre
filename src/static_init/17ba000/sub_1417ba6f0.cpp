// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of a global object, calls vtable[0] at zero, then decrements weak count at)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359480;

extern "C" void sub_1417ba6f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359480;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
