// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count at +0x8, calls vtable slot 0 on zero, then weak count at +0xc frees via slot)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a570;

extern "C" void sub_1417bfb50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a570;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
