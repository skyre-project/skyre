// name: ReleaseGlobalRefCountedBlock  // src: GUESS (confidence: medium) (decrements use count at +0x8 of global DAT_143359d48, destroys at zero, frees at weak zero)
// Release global ref-counted control block (use count +8, weak count +0xC): destroy at zero, then free at weak zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359d48;

extern "C" void sub_1417bd2b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
