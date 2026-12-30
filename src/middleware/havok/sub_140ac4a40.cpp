// name: hkHeapObject::operator new_140ac4a40  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140ac4a40: TLS lookup of current thread object, then tail-call vfunc[1](obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140ac4a40(unsigned int size /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (__int64)obj->blockAlloc(size);
}
