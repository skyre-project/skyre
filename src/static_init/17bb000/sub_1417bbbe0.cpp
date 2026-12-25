// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (interlocked-decrements strong then weak count on a global control block, calling vtable slots 0 and )
// sub_1417bbbe0: release global shared-object control block (strong -> dtor, weak -> free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359890;

extern "C" void sub_1417bbbe0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359890;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
