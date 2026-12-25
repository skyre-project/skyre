// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8 on global, deletes via vtable at zero, then weak count at +0xC)
// Release a refcounted object held in the global DAT_1433594a0 (strong count +8, weak +0xC).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594a0;

extern "C" void sub_1417ba790() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
