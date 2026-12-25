// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (Global object at DAT_14335a278 is dropped via two interlocked refcounts; first at +8 calls vtable sl)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a278;

extern "C" void sub_1417bed40() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a278;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
