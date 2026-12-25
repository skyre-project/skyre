// name: hkHeapObject0x10::operator delete_140cbf040  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140cbf040: if arg != null, call vslot+0x10 of TLS-block+0x58 object with (arg, 16)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140cbf040(void* a1) {
    if (a1) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        obj->blockFree(a1, 0x10);
    }
}
