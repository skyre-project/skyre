// hkgpTriangulatorType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpTriangulatorType.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkgpTriangulatorType.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151380_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141151380_base {
    unsigned char _pad_0[0x460];
    unsigned char edgeDataPolicy[0x8];  // 460  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141151380_base) == 0x468, "Struct_141151380_base layout");
}

namespace {
// Struct_141151380_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151380_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141151380_tlsData) == 0x60, "Struct_141151380_tlsData layout");
}
extern "C" char vtbl_141a99190[];
extern "C" char vtbl_141a99168[];
extern "C" char vtbl_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkgpTriangulatorType_reset(hkgpTriangulatorType* a, char b);  // 1411582e0
extern "C" void hkgpTriangulatorBase_SparseEdgeDataPolicy_dtor(void* p);  // 141150c70
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_57fb0(void* p);  // 141157fb0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50ab0(void* p);  // 141150ab0
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_580d0(void* p);  // 1411580d0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_50b90(void* p);  // 141150b90
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_141151380  name: hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::`scalar deleting destructor'  // src: FO4_PDB (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBas, Diaphora partial match (Same constants, ratio 0.757), agrees with candidate rank 1)
// Constructs hkgpTriangulator object; optional free based on flag bits (ctor with flags).
hkgpTriangulatorType* hkgpTriangulatorType::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141151380);
    hkgpTriangulatorType* self /* src: GUESS (high) */ = this;
    hkgpTriangulatorType* base = self;  // raw view of the object for field offsets (src: GUESS (low))
    *(void**)base = vtbl_141a99190;
    hkgpTriangulatorType_reset(self, 1);
    hkgpTriangulatorBase_SparseEdgeDataPolicy_dtor(((Struct_141151380_base*)base)->edgeDataPolicy);  // src: GUESS (low)
    int allocFlags = base->unk5C;  // src: GUESS (medium) (bit 31 = unowned, low bits = count)
    base->unk58 = 0;
    if (allocFlags >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, base->unk50, (allocFlags & 0x3fffffff) << 4);
    }
    base->unk50 = 0;
    base->unk5C = (int)0x80000000;
    *(void**)&base->unk10 = vtbl_141a99168;
    hkgpAbstractMeshDefinitions_List_reset_57fb0(&base->unk38);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50ab0(&base->unk38);  // src: GUESS (low)
    hkgpAbstractMeshDefinitions_List_reset_580d0(&base->unk20);  // src: GUESS (low)
    hkGeometryProcessing_PoolAllocator_dtor_50b90(&base->unk20);  // src: GUESS (low)
    *(void**)&base->unk10 = vtbl_141820b98;
    *(void**)base = vtbl_141820b98;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        crt_global_delete(self, 0xD00);
        return self;
    }
    unsigned short size = base->memSizeAndFlags;  // src: GUESS (medium) (block size, 0xFFFF = default)
    unsigned int allocSize;  // src: GUESS (medium) (0xD00 when size is unset)
    if (size == 0xFFFF)
        allocSize = 0xD00;
    else
        allocSize = size;
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread context)
    hkMemoryAllocator* memMgr = tlsData->heap;  // src: GUESS (medium) (allocator from TLS context)
    memMgr->blockFree(self, allocSize);
    return self;
}
