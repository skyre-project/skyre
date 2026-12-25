// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements refcount at +8 of global object, calls vtable dtor at zero, then weak count at +12 and vt)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433597c0;

extern "C" void sub_1417bb730() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433597c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
