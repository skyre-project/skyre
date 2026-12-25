// name: ReleaseGlobalSharedPtr_Exit  // src: GUESS (confidence: low) (decrements refcount at obj+8, destroys object via vtable slot 0 at zero, frees via slot 1 on weak co)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359e48;

extern "C" void sub_1417bd7b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
