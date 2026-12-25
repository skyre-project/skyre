// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcounts at +0x8 and +0xc of a global object, then calls vtable slots 0 and 1 at zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c68;

extern "C" void sub_1417bce50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c68;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
