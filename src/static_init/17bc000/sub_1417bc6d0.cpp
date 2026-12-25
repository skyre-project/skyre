// name: ReleaseGlobalRefCountedInstance  // src: GUESS (confidence: low) (decrements refcount at +8 of a global object, destroys via vtable[0] at zero, then frees via vtable[)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ae8;

extern "C" void sub_1417bc6d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ae8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
