// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8 then weak count at +0xC, calling vtbl[0] dtor and vtbl[1] free)
// Release global refcounted object DAT_143359ad8: drop strong ref (dtor via vtbl[0]), then weak ref (free via vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ad8;

extern "C" void sub_1417bc720() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ad8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
