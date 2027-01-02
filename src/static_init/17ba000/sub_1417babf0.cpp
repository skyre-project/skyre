// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements strong count at +8, runs virtual dtor at zero, then weak count at +0xc frees t)
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359580;

extern "C" void sub_1417babf0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359580;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
