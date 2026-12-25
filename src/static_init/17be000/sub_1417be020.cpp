// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count on global, calls slot 0 at zero, then weak count and slot 1)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359fd8;

extern "C" void sub_1417be020() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359fd8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
