// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of a global, calls vtable[0] at zero, then weak count at +12 and vtable[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433592f0;

extern "C" void sub_1417b9fc0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
