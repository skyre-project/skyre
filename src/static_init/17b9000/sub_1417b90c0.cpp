// name: AtExit_ReleaseSharedPtr_143358ff0  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358ff0;

extern "C" void sub_1417b90c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358ff0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
