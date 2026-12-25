// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements strong count at +8, destroys via vtable slot 0 at zero, then weak count at +0xC frees via)
#include "msvc_shared_ptr.h"

extern "C" long long DAT_143359f58;

extern "C" void sub_1417bdda0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f58;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
