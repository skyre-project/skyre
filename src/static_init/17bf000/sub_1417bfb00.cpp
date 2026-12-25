// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, runs vtable slot 0 on zero, then weak count at +0xc and vtable slot)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a540;

extern "C" void sub_1417bfb00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a540;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
