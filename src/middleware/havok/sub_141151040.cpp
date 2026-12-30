// name: hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>::`scalar deleting destructor'  // src: LE_MAP (??_G?$HashTable@UEdgeDataBox@?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@hkGeometryProcessing@@QAEPAXI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08]; call [rax+0x20] (twice).
// Teardown of a growable entry array (16-byte entries); optional TLS-dispatched release when a2&1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151040_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141151040_data_el {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C
};
}

namespace {
// Struct_141151040_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151040_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_141151040_a1) == 0x10, "Struct_141151040_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141151040(Struct_141151040_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_141151040_a1* bufSet = self;
    char* data = (char*)bufSet->unk00;
    int lastIdx = bufSet->unk08 - 1;
    long long i = lastIdx;
    if (lastIdx >= 0) {
        char* e = (char*)&((Struct_141151040_data_el*)data)[i].unk0C[0];
        do {
            int cap = *(int*)e;
            *(int*)(e - 4) = 0;
            if (cap >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)(e - 0xC), 0x20 * cap);
            *(void**)(e - 0xC) = 0;
            *(unsigned*)e = 0x80000000u;
            e -= 0x10;
            --i;
        } while (i >= 0);
    }
    int cap2 = bufSet->unk0C;
    bufSet->unk08 = 0;
    if (cap2 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(bufSet->unk00, 0x10 * cap2);
    bufSet->unk00 = 0;
    bufSet->unk0C = 0x80000000u;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void** obj = (void**)Value->heap;
            ((hkMemoryAllocator*)obj)->blockFree(bufSet, 0x18);
            return bufSet;
        }
        ((void (*)(void*, int))crt_global_delete)(bufSet, 0x18);
    }
    return bufSet;
}
