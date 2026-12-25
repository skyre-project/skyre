// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global object, then calls vtable slot 0 at zero and weak count at +0x)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d36e0;

extern "C" void sub_1417c01f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d36e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
