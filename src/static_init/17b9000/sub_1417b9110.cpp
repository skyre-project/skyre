// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements global object's refcount at +0x8, calls vtable[0] at zero, then decrements +0xc and calls)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359020;

extern "C" void sub_1417b9110() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359020;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
