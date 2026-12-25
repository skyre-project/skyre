// name: ReleaseGlobalRefPtr  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on global DAT_1433599b8, calling vtbl[0]/vtbl[1] at zero)
// Releases the refcounted global DAT_1433599b8: strong dec -> vtbl[0]; weak dec -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433599b8;

extern "C" void sub_1417bc180() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433599b8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
