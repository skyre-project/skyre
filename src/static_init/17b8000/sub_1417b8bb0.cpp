// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global, calls vtable[0] at zero, then vtable[1] when weak count at +0)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358008;

extern "C" void sub_1417b8bb0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358008;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
