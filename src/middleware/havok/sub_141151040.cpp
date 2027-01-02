// name: hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>::`scalar deleting destructor'  // src: LE_MAP (??_G?$HashTable@UEdgeDataBox@?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@hkGeometryProcessing@@QAEPAXI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08]; call [rax+0x20] (twice).
// Teardown of a growable entry array (16-byte entries); optional TLS-dispatched release when a2&1.
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151040_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141151040_data_el {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFlags[0x4];  // 0C  src: GUESS (medium)
};
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141151040(clib::hkArray* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    clib::hkArray* bufSet = self;
    char* data = (char*)bufSet->data;
    int lastIdx = bufSet->size - 1;
    long long i = lastIdx;
    if (lastIdx >= 0) {
        char* e = (char*)&((Struct_141151040_data_el*)data)[i].capacityAndFlags[0];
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
    int cap2 = bufSet->capacityAndFlags;
    bufSet->size = 0;
    if (cap2 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(bufSet->data, 0x10 * cap2);
    bufSet->data = 0;
    bufSet->capacityAndFlags = 0x80000000u;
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
