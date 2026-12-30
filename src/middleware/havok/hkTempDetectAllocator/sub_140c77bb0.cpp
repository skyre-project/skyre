// name: delete  // src: HAVOK_SDK (between matched neighbours of the same object 0.933; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140c77bb0: if (a1) { p = TlsGetValue(DAT_14325a844); p->[0x58]->vf[0x10](p->[0x58], a1, 0x10); }
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140c77bb0(void* block /* src: GUESS (high) */) {
    if (block) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        obj->blockFree(block, 0x10);
    }
}
