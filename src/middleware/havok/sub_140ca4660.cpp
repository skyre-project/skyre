// name: hkxMesh::~hkxMesh  // src: EXE (RTTI: slot 0 of hkxMesh's vtable, the deleting destructor)
// sub_140ca4660: flag-gated call through TLS-held vtable with size from a1+8 (0xFFFF -> 0x30)
#include "types/hkxMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkxMesh_dtor_a41f0(hkxMesh* p);  // 140ca41f0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxMesh* sub_140ca4660(hkxMesh* self, char flags) {
    hkxMesh_dtor_a41f0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0x30u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
