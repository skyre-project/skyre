// name: ShutdownGlobalRefCountedObject  // src: GUESS (confidence: medium) (global pointer, two interlocked refcount decrements at +8 and +0xc, vtable dispose and delete on zer)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a208;

extern "C" void sub_1417bea70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a208;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
