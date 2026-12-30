// hkgpIndexedMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpIndexedMesh.h
#include "types/hkgpAbstractMesh.h"
#include "types/hkgpIndexedMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkgpAbstractMesh_dtor_eb9a0(void*);  // 1410eb9a0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// sub_141112f00  name: hkgpIndexedMesh::~hkgpIndexedMesh  // src: EXE (RTTI: slot 0 of hkgpIndexedMesh's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141112f00: flag-gated dispatch on self via TLS object vtable slot +0x10 (returns self)
void* hkgpIndexedMesh::Destruct_141112f00(char flags /* src: GUESS (high) */) {
    SKD_FN(141112f00);
    hkgpIndexedMesh* self = this;
    hkgpAbstractMesh_dtor_eb9a0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x80);
        return self;
    }
    unsigned short rawSize = self->memSizeAndFlags;
    unsigned blockBytes = (rawSize == 0xFFFF) ? 0x80u : (unsigned)rawSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
