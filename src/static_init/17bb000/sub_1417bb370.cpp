// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8 on global, runs dtor then frees via weak count at +0xC)
// Release refcounted global DAT_143359700 (strong rc +8, weak rc +0xC, vtbl[0]=dtor, vtbl[1]=free).
#include "msvc_shared_ptr.h"

extern "C" char* DAT_143359700;

extern "C" void sub_1417bb370() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359700;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
