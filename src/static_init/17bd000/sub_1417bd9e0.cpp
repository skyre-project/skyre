// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements use count at +8 then weak count at +0xC of global DAT_143359e98, calling vtbl dtor/delete)
// Releases the global refcounted pointer DAT_143359e98 (use count +8, weak count +0xC, dtor/delete via vtbl).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359e98;

extern "C" void sub_1417bd9e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e98;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
