// name: hkgpMeshInternals::Ring::`scalar deleting destructor'  // src: FO4_PDB (order: between 1411515c0 and 141151750; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 127, here 160)
// sub_1411516b0: reset handle at a1 (+0x8/+0xC/+0x0), release old block via vtable, then TLS-dispatch or sub_141177a80 when flags demand it; returns a1.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411516b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411516b0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1411516b0_a1) == 0x10, "Struct_1411516b0_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

extern "C" void* sub_1411516b0(Struct_1411516b0_a1* a1, char a2) {
    int v2 = a1->unk0C;
    a1->unk08 = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk00, (unsigned)((v2 & 0x3fffffff) << 6));
    }
    a1->unk00 = 0;
    a1->unk0C = 0x80000000u;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(a1, 0x10);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x10);
    }
    return a1;
}
