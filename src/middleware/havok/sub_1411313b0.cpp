// name: hkHeapObject0x80::operator delete_1411313b0  // src: GUESS (confidence: medium) (frees 0x80 bytes on the thread's Havok heap (blockFree))
// sub_1411313b0: if a1 != 0, call vtable+0x10 of TLS-slot->[+0x58] with (obj, a1, 0x80)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_1411313b0(void* blockPtr /* src: GUESS (medium) */) {
    if (blockPtr) {
        hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tv->heap;
        obj->blockFree(blockPtr, 0x80);
    }
}
