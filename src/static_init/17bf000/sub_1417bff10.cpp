// name: ReleaseGlobalSharedControlBlock  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys object via vtbl[0] at zero, then weak count at +0xC frees vi)
// Release global shared-control-block reference (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b638;

extern "C" void sub_1417bff10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b638;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
