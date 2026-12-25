// name: hkHeapObject0x10::operator delete_140c6af30  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140c6af30: if (a1) { tls = TlsGetValue(DAT_14325a844); ((vt(tls+0x58))[+0x10])(tls+0x58 obj, a1, 0x10); }
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140c6af30(void* a1) {
    if (a1) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(a1, 0x10);
    }
}
