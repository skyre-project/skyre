// name: AtExit_ReleaseSharedPtr_143359d78  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// Release the refcounted global DAT_143359d78 (use count +8, weak count +0xC; vtbl[0]=destroy, vtbl[1]=free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359d78;

extern "C" void sub_1417bd440() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d78;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
