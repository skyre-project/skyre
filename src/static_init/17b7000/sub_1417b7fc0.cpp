// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong/weak refcounts of DAT_1433514a8, calls dtor then free vtbl slots, static-init fold)
// sub_1417b7fc0: release global refcounted object DAT_1433514a8 (strong/weak counts, vtbl[0] dtor, vtbl[1] free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433514a8;

extern "C" void sub_1417b7fc0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433514a8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
