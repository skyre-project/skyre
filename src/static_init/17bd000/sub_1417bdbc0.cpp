// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (atomic decrement of global object's refcount at +0x8, then vtable destroy and weak-count release at )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359ef8;

extern "C" void sub_1417bdbc0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ef8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
