// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements global refcount, calls vtable dtor at 0, then weak-count release and delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a068;

extern "C" void sub_1417be250() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a068;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
