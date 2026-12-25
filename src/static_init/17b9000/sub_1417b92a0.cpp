// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements a global object's strong count, calls vtable slot 0 at zero, then decrements a second cou)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359050;

extern "C" void sub_1417b92a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359050;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
