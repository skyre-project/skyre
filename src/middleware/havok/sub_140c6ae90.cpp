// name: hkHeapObject::operator new_140c6ae90  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140c6ae90: TLS-resolved object at +0x58, tail-dispatch vtable slot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140c6ae90(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (__int64)obj->blockAlloc(byteSize);
}
