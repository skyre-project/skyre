// name: hkHeapObject0x80::operator delete_141131450  // src: GUESS (confidence: medium) (frees 0x80 bytes on the thread's Havok heap (blockFree))
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// Null-guarded TLS lookup, then dispatch through the TLS object's vtable slot 2 with size 0x80.
extern "C" void sub_141131450(void* blockPtr /* src: GUESS (medium) */) {
    if (blockPtr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(blockPtr, 0x80);
    }
}
