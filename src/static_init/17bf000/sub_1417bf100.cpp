// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +0x8, calls vtable slot 0 on zero, then decrements +0xc weak count and calls )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a338;

extern "C" void sub_1417bf100() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a338;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
