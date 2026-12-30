// name: hkHeapObject::operator new_140c70a00  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140c70a00: TLS lookup of per-thread object, then tail-call virtual slot 1 on its +0x58 member with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140c70a00(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = t->heap;
    return (long long)obj->blockAlloc(byteSize);
}
