// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at obj+8, calls vtbl[0] on zero, then weak count at obj+0xc frees via vtb)
// Release global refcounted object DAT_143359c78: strong release -> vtbl[0], weak release -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c78;

extern "C" void sub_1417bcf40() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c78;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
