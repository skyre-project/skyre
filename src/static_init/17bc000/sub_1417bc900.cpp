// name: ReleaseGlobalSharedControlBlock  // src: GUESS (confidence: medium) (decrements strong count of a global control block, calls vt[0] on zero, then decrements weak and cal)
// Release of shared-control-block global (strong at +8 -> vt[0], weak at +0xc -> vt[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359b38;

extern "C" void sub_1417bc900() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b38;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
