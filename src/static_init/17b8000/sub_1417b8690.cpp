// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, on zero calls vtable[0] then vtable[1] via weak count)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433565c8;

extern "C" void sub_1417b8690() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
