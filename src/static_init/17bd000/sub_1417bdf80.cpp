// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8, calls vtable[0] at zero, then decrements +0xc and calls vtable[1]; static)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359fb8;

extern "C" void sub_1417bdf80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359fb8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
