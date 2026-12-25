// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements a global object's refcount via interlocked ops, then calls its dtor and delete slots at z)
// sub_1417bd120: release global refcounted object DAT_143359cd8 (dtor via vtbl[0], delete via vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359cd8;

extern "C" void sub_1417bd120() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359cd8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
