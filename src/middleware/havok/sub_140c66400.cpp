// name: hkHeapObject::operator new_140c66400  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140c66400: fetch the TLS-stored object (+0x58) and tail-dispatch its vfunc slot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140c66400(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    return (long long)obj->blockAlloc(byteSize);
}
