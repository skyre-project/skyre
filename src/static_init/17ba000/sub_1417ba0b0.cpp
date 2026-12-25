// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count, calls vtbl[0] dtor at zero, then weak count and vtbl[1] delete)
// Release refcounted global DAT_143359340: strong dec -> dtor (vtbl[0]); weak dec -> delete (vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359340;

extern "C" void sub_1417ba0b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359340;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
