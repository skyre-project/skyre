// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong count at +8 and calls vt[0] at zero, then weak count at +0xC with vt[8] destructor)
// Release refcounted global DAT_143359b18 (strong at +8 -> vt[0], weak at +0xC -> vt[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359b18;

extern "C" void sub_1417bc860() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b18;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
