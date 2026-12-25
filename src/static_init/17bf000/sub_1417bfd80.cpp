// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] on zero, then weak count at +0xc calls vtable[8]; looks l)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b5c8;

extern "C" void sub_1417bfd80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b5c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
