// name: hkpCompressedMeshShape::~hkpCompressedMeshShape  // src: COMMONLIB (vtable slot 0x0: ~hkpCompressedMeshShape() override)
// sub_1410e6eb0: dispatch on flags bit 0/2 to sub_141177a80 or TLS-object vfunc slot 0x10; returns a1.
#include "types/hkpCompressedMeshShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkpCompressedMeshShapeData_dtor(void*, unsigned int);  // 1410ab140
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkpCompressedMeshShape* sub_1410e6eb0(hkpCompressedMeshShape* self /* src: GUESS (high) */, unsigned int flags) {
    hkpCompressedMeshShapeData_dtor(self, flags);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x130);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v = (w == 0xFFFF) ? 0x130u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v);
    return self;
}
