// name: StaticDeinit_ReleaseSharedGlobal  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, destroys via vtable slot 0 at zero, then weak count at +12 and )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433565a8;

extern "C" void sub_1417b85f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565a8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
