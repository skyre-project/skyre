// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: medium) (dual interlocked refcounts at +0x8/+0xC on a global; vtable slot 0 destroys, slot 1 frees; static_in)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a5b0;

extern "C" void sub_1417bfc90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a5b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
