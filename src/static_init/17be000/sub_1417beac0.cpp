// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements global object's refcount, runs vtable dtor at zero, then weak-count and vtable free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1f8;

extern "C" void sub_1417beac0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
