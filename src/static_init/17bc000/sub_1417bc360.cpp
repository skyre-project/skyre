// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong refcount of a global object, calls vtable[0] at zero, then weak refcount and vtabl)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a18;

extern "C" void sub_1417bc360() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a18;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
