// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count of global at DAT_143359c28, destroys via vslot0 and deletes via vslot1 when )
// sub_1417bcd10: release the global refcounted object at DAT_143359c28 (strong at +8, weak at +0xC, destroy vslot0, delete vslot1).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359c28;

extern "C" void sub_1417bcd10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
