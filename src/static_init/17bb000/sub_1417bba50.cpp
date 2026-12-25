// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements strong count of a global refcounted object, runs dtor and frees weak ref on zero)
// sub_1417bba50: release the refcounted global at DAT_143359860 (strong at +8 -> dtor vfn0, weak at +0xC -> free vfn1)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359860;

extern "C" void sub_1417bba50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359860;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
