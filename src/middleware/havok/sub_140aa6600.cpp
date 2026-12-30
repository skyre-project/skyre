// name: hkHeapObject0x10::operator delete_140aa6600  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140aa6600(void* freedBlock /* src: GUESS (high) */) {
    if (freedBlock) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        obj->blockFree(freedBlock, 0x10);
    }
}
