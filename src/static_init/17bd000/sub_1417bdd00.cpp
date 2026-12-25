// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xC and vtbl[1]; global st)
// sub_1417bdd00: release of global refcounted object DAT_143359f38 (strong count +8 -> vtbl[0]; weak count +0xC -> vtbl[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f38;

extern "C" void sub_1417bdd00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f38;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
