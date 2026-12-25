// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount of global DAT_14335a0f8, calls dtor then delete on last release)
// Releases the global refcounted object at DAT_14335a0f8 (strong rc +8, weak rc +0xC, dtor slot 0, delete slot 1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a0f8;

extern "C" void sub_1417be5c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a0f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
