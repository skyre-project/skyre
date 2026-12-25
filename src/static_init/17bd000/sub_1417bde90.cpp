// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable dtor at zero, then decrements +0xc and frees via vtable slot)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359fa8;

extern "C" void sub_1417bde90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359fa8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
