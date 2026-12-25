// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global object, runs virtual dtor and deleting dtor when counts hit ze)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359cc8;

extern "C" void sub_1417bd030() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359cc8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
