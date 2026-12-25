// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements refcount at +8 on a global object, runs vtable dtor and deleting dtor at zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a28;

extern "C" void sub_1417bc310() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
