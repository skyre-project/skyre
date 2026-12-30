// name: delete  // src: HAVOK_SDK (between matched neighbours of the same object 0.900; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140b71020: if (p) { TLS block->+0x58 object->vtbl[2](obj, p, 0x10); }
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140b71020(void* buf /* src: GUESS (high) */) {
    if (buf) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(buf, 0x10);
    }
}
