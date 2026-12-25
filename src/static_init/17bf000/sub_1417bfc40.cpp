// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements dual refcounts at +0x8 and +0xc of a global, then calls vtable destroy and free slots)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a580;

extern "C" void sub_1417bfc40() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a580;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
