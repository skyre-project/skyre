// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count at +8, calls vtable slot 0 on zero, then weak count at +0xC, slot 1 frees)
// Release refcounted global DAT_143356620: strong count (+8) -> vt[0], then count (+0xC) -> vt[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143356620;

extern "C" void sub_1417b8830() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356620;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
