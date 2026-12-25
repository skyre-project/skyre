// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcount on global, calls vt[0] dispose and vt[1] delete at zero)
// sub_1417b8d00: release global refcounted object DAT_143358f30 (strong at +8, weak at +0xC; vt[0] dispose, vt[1] delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358f30;

extern "C" void sub_1417b8d00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f30;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
