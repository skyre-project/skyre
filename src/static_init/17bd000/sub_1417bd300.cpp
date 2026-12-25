// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global object, calling vtbl[0] and vtbl[8] at zero)
// Release of global refcounted object at DAT_143359d38: strong dispose via vtbl[0], weak destroy via vtbl[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359d38;

extern "C" void sub_1417bd300() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d38;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
