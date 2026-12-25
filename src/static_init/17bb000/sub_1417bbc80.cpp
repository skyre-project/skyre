// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global, calls vtbl[0] then vtbl[1] on zero)
// Release a global refcounted object: vtbl[0] on the first count drop to 0, vtbl[1] on the second.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433598b0;

extern "C" void sub_1417bbc80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433598b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
