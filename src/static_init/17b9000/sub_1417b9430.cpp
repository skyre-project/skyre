// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, on zero calls vtable[0], then decrements +0xc weak count and calls vtable)
// Releases the refcounted global DAT_1433590c0 (two-count release with vtable dispatch).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433590c0;

extern "C" void sub_1417b9430() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433590c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
