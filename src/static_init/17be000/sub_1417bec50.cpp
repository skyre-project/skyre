// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (two interlocked decrements on global at +0x8 and +0xc; vtbl[0]/vtbl[1] called at zero; looks like st)
// Release two refcounts on the global object at DAT_14335a268; call vtbl[0] when the first hits zero and vtbl[1] when the second does.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a268;

extern "C" void sub_1417bec50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a268;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
