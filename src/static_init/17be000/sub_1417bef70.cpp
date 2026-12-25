// name: ReleaseGlobalSharedControlBlock  // src: GUESS (confidence: medium) (decrements strong count at +8, runs dtor at 0 then weak count at +0xc, deletes at zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a308;

extern "C" void sub_1417bef70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a308;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
