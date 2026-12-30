// name: hkHeapObject0x18::operator delete  // src: GUESS (confidence: medium) (frees 0x18 bytes on the thread's Havok heap (blockFree))
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140abeff0(void* block /* src: GUESS (high) */) {
    if (block) {
        hkMemoryRouter* p = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = p->heap;
        obj->blockFree(block, 0x18);
    }
}
