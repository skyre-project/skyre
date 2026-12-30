// name: hkHeapObject::operator new_140aa6520  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// Tail-dispatches a1 through the vtable slot +8 of the TLS-held object at +0x58.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa6520(unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    return (long long)obj->blockAlloc(bytes);
}
