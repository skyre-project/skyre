// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 on a global pointer, destroys at zero via vtable[0], then frees via vtable)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359490;

extern "C" void sub_1417ba7e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359490;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
