// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (releases global at DAT_143359e88 via strong count at +0x8, then weak count at +0xc, calling vtable d)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359e88;

extern "C" void sub_1417bd8f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e88;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
