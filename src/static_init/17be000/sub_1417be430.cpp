// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] on last ref, then vtable[1] when weak count at +0xC hits )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a0c8;

extern "C" void sub_1417be430() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a0c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
