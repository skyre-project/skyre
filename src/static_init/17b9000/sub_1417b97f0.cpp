// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8 and calls dtor slot 0, then weak count at +0xC and slot 1; static g)
// Release the global refcounted object at DAT_143359180 (strong at +8, weak at +0xC, dtor slots 0/1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359180;

extern "C" void sub_1417b97f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359180;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
