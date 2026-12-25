// name: ReleaseGlobalSharedPtr_Atexit  // src: GUESS (confidence: medium) (decrements strong count at +0x8, calls vtbl[0] on zero, then weak count at +0xc and vtbl[1] delete; )
// Release global shared-control block: strong dec -> vtbl[0] dtor, weak dec -> vtbl[1] delete.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143351498;

extern "C" void sub_1417b8010() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143351498;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
