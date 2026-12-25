// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8 of global, destroys via vtbl on zero, then weak count at +0xC)
// Releases the refcounted global at DAT_143359aa8 (strong at +8, weak at +0xC); vtbl[0] then vtbl[1] on last ref.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359aa8;

extern "C" void sub_1417bc590() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359aa8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
