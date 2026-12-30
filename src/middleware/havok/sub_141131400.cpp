// name: hkHeapObject0x80::operator delete_141131400  // src: GUESS (confidence: medium) (frees 0x80 bytes on the thread's Havok heap (blockFree))
// sub_141131400: if (a1) { obj = TlsGetValue(DAT_14325a844)->[0x58]; obj->vfunc[0x10](obj, a1, 0x80); }
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_141131400(void* blockPtr /* src: GUESS (medium) */) {
    if (blockPtr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(blockPtr, 0x80);
    }
}
