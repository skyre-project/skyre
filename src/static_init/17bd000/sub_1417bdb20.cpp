// name: ReleaseGlobalRefCountedPtr  // src: GUESS (confidence: medium) (decrements strong count at +8 and weak count at +0xC of a global object, then calls its virtual dtor)
// sub_1417bdb20: release DAT_143359ed8 (strong count +8, weak count +0xC, vtbl[0]/[1] dtors)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ed8;

extern "C" void sub_1417bdb20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ed8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
