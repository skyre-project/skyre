// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +8 on a global pointer, destroys via vtable[0] at zero, then decrements +0xc )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a478;

extern "C" void sub_1417bf740() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a478;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
