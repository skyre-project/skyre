// name: hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>::~Triangle,hkContainerHeapAllocator>  // src: EXE (stores the vtables hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator> -> hkBaseObject into its object in this order (RTTI))
// hkgpAbstractMesh-style teardown: frees two 16-byte-element arrays, runs member dtors, sets vptrs.
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410eb9a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb9a0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
    unsigned char _pad_60[0x10];
    void* unk70;                        // 70
    int unk78;                          // 78
    int unk7C;                          // 7C
};
static_assert(sizeof(Struct_1410eb9a0_self) == 0x80, "Struct_1410eb9a0_self layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a970d0[];
extern "C" char DAT_141820b98[];

struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);  // 140aa66b0
extern "C" void hkMapBase_dtor(void*);  // 140aa6510
extern "C" long long hkgpAbstractMeshDefinitions_List_reset(void*);  // 1410ebfc0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor(void*);  // 1410eb7f0
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_ec050(void*);  // 1410ec050
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_eb860(void*);  // 1410eb860

namespace {
__forceinline void MemFree(void* p, unsigned n) {
    ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, p, n);
}
}

extern "C" void** sub_1410eb9a0(Struct_1410eb9a0_self* self /* src: GUESS (medium) */) {
    // first array at +0x70 (count +0x78, capacity +0x7C), 16-byte entries, flag at entry+0xC
    char* elems0 = (char*)self->unk70;  // src: GUESS (medium)
    int idx0 = self->unk78 - 1;  // src: GUESS (medium)
    if (idx0 >= 0) {
        // walk entries backwards, releasing each owned buffer
        char* elem0 = elems0 + 0xC + (long long)idx0 * 16;  // src: GUESS (medium)
        s64 loopIdx0 = idx0;  // src: GUESS (medium)
        do {
            int ownFlag = *(int*)elem0;  // src: GUESS (medium)
            *(int*)(elem0 - 4) = 0;
            if (ownFlag >= 0)
                MemFree(*(void**)(elem0 - 0xC), (ownFlag & 0x3fffffff) * 4);
            *(void**)(elem0 - 0xC) = 0;
            *(int*)elem0 = 0x80000000;
            elem0 -= 16;
            --loopIdx0;
        } while (loopIdx0 >= 0);
    }
    int cap0 = self->unk7C;  // src: GUESS (medium)
    self->unk78 = 0;
    if (cap0 >= 0)
        MemFree(self->unk70, (cap0 & 0x3fffffff) * 16);
    self->unk70 = 0;
    self->unk7C = 0x80000000;

    // second array at +0x50 (count +0x58, capacity +0x5C), same layout
    int idx1 = self->unk58 - 1;  // src: GUESS (medium)
    if (idx1 >= 0) {
        char* elems1 = (char*)self->unk50;  // src: GUESS (medium)
        char* elem1 = elems1 + 0xC + (long long)idx1 * 16;  // src: GUESS (medium)
        s64 loopIdx1 = idx1;  // src: GUESS (medium)
        do {
            int ownFlag1 = *(int*)elem1;  // src: GUESS (medium)
            *(int*)(elem1 - 4) = 0;
            if (ownFlag1 >= 0)
                MemFree(*(void**)(elem1 - 0xC), (ownFlag1 & 0x3fffffff) * 16);
            *(void**)(elem1 - 0xC) = 0;
            *(int*)elem1 = 0x80000000;
            elem1 -= 16;
            --loopIdx1;
        } while (loopIdx1 >= 0);
    }
    int cap1 = self->unk5C;  // src: GUESS (medium)
    self->unk58 = 0;
    if (cap1 >= 0)
        MemFree(self->unk50, (cap1 & 0x3fffffff) * 16);
    self->unk50 = 0;
    self->unk5C = 0x80000000;

    // member teardown; vptr is reset to the base class before returning
    hkMapBase_clearAndDeallocate_a66b0(&self->unk40, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&self->unk40);
    self->unk00 = hkgpAbstractMesh_hkgpIndexedMeshDefinitions_Triangle_hkContainerHeapAllocator_vftable;
    hkgpAbstractMeshDefinitions_List_reset(&self->unk28);
    hkGeometryProcessing_PoolAllocator_dtor(&self->unk28);
    hkgpAbstractMeshDefinitions_List_reset_ec050(&self->unk10);
    hkGeometryProcessing_PoolAllocator_dtor_eb860(&self->unk10);
    self->unk00 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
