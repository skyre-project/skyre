// name: ReleaseGlobalRefCountedInstance  // src: GUESS (confidence: low) (decrements refcount at +0x8 on global, runs vtbl[0] dtor and vtbl[1] free at zero; static-init shutd)
// Releases the refcounted global at DAT_14335a138: dtor via vtbl[0], then free via vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a138;

extern "C" void sub_1417be700() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a138;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
