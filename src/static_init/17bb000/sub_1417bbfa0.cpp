// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (static-init teardown; decrements refcount at +0x8, calls vtable dtor at zero, then weak count at +0x)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359958;

extern "C" void sub_1417bbfa0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359958;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
