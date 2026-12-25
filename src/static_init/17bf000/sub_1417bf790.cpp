// name: ShutdownGlobalRefCountedObject  // src: GUESS (confidence: medium) (reads a global pointer, decrements refcount at +8 and weak count at +12 via InterlockedExchangeAdd, )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a4a8;

extern "C" void sub_1417bf790() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a4a8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
