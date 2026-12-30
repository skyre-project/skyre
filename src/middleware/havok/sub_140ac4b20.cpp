// name: hkHeapObject0x10::operator delete_140ac4b20  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140ac4b20: if a1 non-null, dispatch a1 (size 0x10) to TLS-held object's vfunc[2]
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140ac4b20(void* block /* src: GUESS (high) */) {
    if (block) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(block, 0x10u);
    }
}
