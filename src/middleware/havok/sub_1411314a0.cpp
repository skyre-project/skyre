// name: hkHeapObject0x80::operator delete_1411314a0  // src: GUESS (confidence: medium) (frees 0x80 bytes on the thread's Havok heap (blockFree))
// sub_1411314a0: if arg nonnull, fetch TLS object and call its vtable+0x10 with (obj, arg, 0x80)
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_1411314a0(void* a1) {
    if (a1) {
        hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = v->heap;
        obj->blockFree(a1, 0x80);
    }
}
