// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: medium) (decrements global object's rc via interlocked add, calls virtual slot 0 at zero, then weak count and)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359610;

extern "C" void sub_1417baf60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359610;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
