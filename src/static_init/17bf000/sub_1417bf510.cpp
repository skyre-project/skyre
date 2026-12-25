// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements rc, destroys via vtable slot 0 at zero, then wc and frees via slot 8; a static-teardown r)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a428;

extern "C" void sub_1417bf510() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a428;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
