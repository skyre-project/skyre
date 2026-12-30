// name: hkHeapObject::operator new_141131260  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// Fetches the per-thread object at TLS+0x58 and tail-dispatches its vtable slot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_141131260(unsigned int allocSize /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (long long)obj->blockAlloc(allocSize);
}
