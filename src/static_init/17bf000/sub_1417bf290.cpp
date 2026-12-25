// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 of global DAT_14335a3a8, destroys via vtbl on zero, then weak count at)
// Release global refcounted object DAT_14335a3a8 (strong count +8, weak count +0xC; vtbl[0]/vtbl[1] on zero).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a3a8;

extern "C" void sub_1417bf290() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a3a8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
