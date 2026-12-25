// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +0x8 on global object, then calls vtbl[0] and vtbl[1] when counts hit zero)
// Releases the refcounted global object at DAT_143359908 (two-stage release: vtbl[0] then vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359908;

extern "C" void sub_1417bbd70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359908;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
