// name: ReleaseStaticRefCountedSingleton  // src: GUESS (confidence: medium) (Global pointer decremented at +0x8 strong, then virtual slot 0 on zero, then weak count at +0xc free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a148;

extern "C" void sub_1417be6b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a148;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
