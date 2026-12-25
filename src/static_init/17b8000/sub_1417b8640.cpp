// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 on a global object, calls vtable slot 0 then slot 8 at zero counts)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433565d8;

extern "C" void sub_1417b8640() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
