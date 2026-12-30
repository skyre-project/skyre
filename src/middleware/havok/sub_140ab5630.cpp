// name: delete  // src: HAVOK_SDK (between matched neighbours of the same object 0.933; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// Null-guarded: fetch TLS context, call vtable slot +0x10 of its +0x58 object with (a1, 0x18).
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140ab5630(void* block /* src: GUESS (high) */) {
    if (block) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(block, 0x18);
    }
}
