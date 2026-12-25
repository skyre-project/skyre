// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements dual refcount at +8 on global DAT_143359620, calls vtbl[0] and vtbl[8] on zero)
// Releases global refcounted object DAT_143359620 (dual refcount at +8/+0xC; vtbl[0]/vtbl[1] on zero).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359620;

extern "C" void sub_1417baf10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359620;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
