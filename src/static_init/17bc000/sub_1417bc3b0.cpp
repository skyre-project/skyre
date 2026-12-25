// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on global DAT_143359a48, calls vfunc0/vfunc1 at zero)
// Release the global refcounted object at DAT_143359a48: vfunc0 on strong count 0, vfunc1 on weak count 0.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a48;

extern "C" void sub_1417bc3b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
