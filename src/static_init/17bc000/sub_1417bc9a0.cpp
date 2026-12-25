// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: low) (decrements strong then weak refcount on global DAT_143359b58, calls vtable dtor/free slots at zero)
// Release of global refcounted object DAT_143359b58 (strong at +8, weak at +0xC).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359b58;

extern "C" void sub_1417bc9a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b58;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
