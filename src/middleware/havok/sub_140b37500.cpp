// name: hkpBoxShape::~hkpBoxShape  // src: COMMONLIB (vtable slot 0x0: ~hkpBoxShape() override)
// Scalar deleting destructor: dtor, then free via TLS heap allocator (or sub_141177a80 when flag 4).
#include "types/hkMemoryAllocator.h"
#include "types/hkpBoxShape.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkBaseObject_dtor_374f0(void** a);  // 140b374f0
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

extern "C" void** sub_140b37500(hkpBoxShape* self, unsigned char flags) {
    hkBaseObject_dtor_374f0((void**)self);
    if (flags & 1) {
        if ((flags & 4) == 0) {
            unsigned short w = self->memSizeAndFlags;
            unsigned int sz;
            if (w == 0xFFFF)
                sz = 0x40;
            else
                sz = w;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* heap = tls->heap;
            heap->blockFree(self, sz);
        } else {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x40);
        }
    }
    return ((void**)self);
}
