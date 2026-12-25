// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, calls virtual dtor slot 0 at zero, then weak count at +0xC and slot 1 f)
// sub_1417bfdd0: releases the smart pointer at DAT_14335b5f8
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b5f8;

extern "C" void sub_1417bfdd0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b5f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
