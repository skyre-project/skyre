// name: ReleaseStaticSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] at zero, then weak count at +12 and vtable[1]; static-exi)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a028;

extern "C" void sub_1417be110() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a028;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
