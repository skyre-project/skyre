// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong refcount of DAT_143359590, calls vtbl[0] at zero, then weak-count release with vtb)
// Release global refcounted object DAT_143359590: strong-count drop -> vtbl[0]; weak-count drop -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359590;

extern "C" void sub_1417bace0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359590;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
