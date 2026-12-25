// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global control block, disposing and destroying it at zero)
// sub_1417bc810: release global shared-pointer control block (strong at +8 -> dispose vtbl[0]; weak at +0xC -> destroy vtbl[8]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359b28;

extern "C" void sub_1417bc810() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
