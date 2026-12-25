// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements strong then weak counts of global control block, disposing and destroying via vtable slot)
// Releases the global shared-ptr control block: strong count at +8 (dispose via vtbl[0]), weak count at +0xc (destroy via vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359c08;

extern "C" void sub_1417bcc70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c08;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
