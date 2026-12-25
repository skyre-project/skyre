// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of DAT_14335a4f0, then calls vtable dtor slot 0 and deleter slot 1 at zero)
// Releases the global object at DAT_14335a4f0: drops refcount +8, then the vtable dtor (slot 0) and deleter (slot 1) when counts reach zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a4f0;

extern "C" void sub_1417bf8d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a4f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
