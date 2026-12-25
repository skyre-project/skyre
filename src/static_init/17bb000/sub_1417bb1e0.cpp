// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak interlocked counts on a global object, calling vtable[0] and vtable[1] a)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359690;

extern "C" void sub_1417bb1e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359690;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
