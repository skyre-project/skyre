// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong +0x8 and weak +0xC refcounts on global DAT_143359030, calling vtable slots 0 and 1)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359030;

extern "C" void sub_1417b9200() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359030;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
