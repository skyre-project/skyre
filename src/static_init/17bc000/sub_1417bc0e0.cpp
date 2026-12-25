// name: StaticShutdown_ReleaseGlobalRefObj  // src: GUESS (confidence: medium) (decrements strong then weak refcount of a global object, calls destroy and free vtable slots)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359998;

extern "C" void sub_1417bc0e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359998;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
