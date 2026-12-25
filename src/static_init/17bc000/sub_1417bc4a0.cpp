// name: ReleaseStaticSharedRef  // src: GUESS (confidence: medium) (decrements strong refcount at +8 and weak at +0xc of a global, calling vtable dtor and free)
// sub_1417bc4a0: release the refcounted global DAT_143359a58 (strong at +8, weak at +0xc, dtor/free via vtable).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a58;

extern "C" void sub_1417bc4a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a58;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
