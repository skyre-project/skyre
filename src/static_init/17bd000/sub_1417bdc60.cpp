// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: low) (decrements use/weak counts of a global control block, calling vtbl[0] and vtbl[8] on zero)
// Release global shared-ptr control block (DAT_143359f18): use-count dec -> vtbl[0], weak-count dec -> vtbl[8].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f18;

extern "C" void sub_1417bdc60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f18;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
