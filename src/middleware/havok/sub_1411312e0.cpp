// name: hkHeapObject::operator new_1411312e0  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_1411312e0: fetch the TLS-stored object at +0x58 and tail-call its vtable slot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1411312e0(unsigned int allocSize /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (long long)obj->blockAlloc(allocSize);
}
