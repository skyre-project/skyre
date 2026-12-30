// name: hkgpMeshInternals::Ring::`scalar deleting destructor'  // src: FO4_PDB (order: between 1411515c0 and 141151750; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 127, here 160)
// sub_1411516b0: reset handle at a1 (+0x8/+0xC/+0x0), release old block via vtable, then TLS-dispatch or sub_141177a80 when flags demand it; returns a1.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411516b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411516b0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capWord;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411516b0_a1) == 0x10, "Struct_1411516b0_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1411516b0(Struct_1411516b0_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    int capWord = self->capWord;
    self->count = 0;
    if (capWord >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, (unsigned)((capWord & 0x3fffffff) << 6));
    }
    self->entries = 0;
    self->capWord = 0x80000000u;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x10);
    }
    return self;
}
