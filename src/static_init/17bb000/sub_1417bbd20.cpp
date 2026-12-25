// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at obj+8, calls vtable slot 0 at zero, then weak count at obj+0xc and slot 8)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433598d8;

extern "C" void sub_1417bbd20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433598d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
