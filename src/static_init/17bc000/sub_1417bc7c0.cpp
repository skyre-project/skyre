// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, calls vtable[0] at zero, then weak count at +0xC frees via vtable[1])
// Release global refcounted object DAT_143359af8: strong dec -> vt[0]; weak dec -> vt[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359af8;

extern "C" void sub_1417bc7c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359af8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
