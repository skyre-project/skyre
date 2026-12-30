// name: hkHeapObject0x10::operator delete_140cbeff0  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140cbeff0: if arg non-null, fetch TLS block, call vfunc+0x10 of its +0x58 object with (obj, arg, 16).
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140cbeff0(void* memBlock /* src: GUESS (high) */) {
    if (memBlock) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(memBlock, 0x10);
    }
}
