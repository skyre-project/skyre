// name: hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, 0>::Triangle, hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, 0>::Vertex, hkgpTriangulatorBase::VertexBase, hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, 0>::Vertex, 32, hkContainerHeapAllocator> >::Item, hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, 0>::Triangle, 32, hkContainerHeapAllocator> >::reset  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Triangle,hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorBase::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Triangle,32,hkContainerHeapAllocator> >::reset(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141157fb0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157fb0_v3 {
    unsigned char _pad_0[0xC10];
    long long nextBlock;  // C10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157fb0_v3) == 0xC18, "Struct_141157fb0_v3 layout");
}

namespace {
// Struct_141157fb0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157fb0_v5 {
    unsigned char _pad_0[0xC08];
    long long prevBlock;  // C08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157fb0_v5) == 0xC10, "Struct_141157fb0_v5 layout");
}

namespace {
// Struct_141157fb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141157fb0_a1 {
    long long firstBlock;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141157fb0_a1) == 0x18, "Struct_141157fb0_a1 layout");
}

namespace {
// Struct_141157fb0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141157fb0_v2 {
    unsigned char _pad_0[0xC08];
    long long prevBlock;                   // C08  src: GUESS (medium)
    long long nextBlock;                   // C10  src: GUESS (low)
};
static_assert(sizeof(Struct_141157fb0_v2) == 0xC18, "Struct_141157fb0_v2 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long sub_141157fb0(Struct_141157fb0_a1* self /* src: GUESS (medium) */) {
    if (self->firstBlock) {
        do {
            Struct_141157fb0_v2* unk00 = (Struct_141157fb0_v2*)self->firstBlock;
            Struct_141157fb0_v3* unkC08 = (Struct_141157fb0_v3*)unk00->prevBlock;
            long long unkC10 = unk00->nextBlock;
            if (unkC08)
                unkC08->nextBlock = unkC10;
            else
                self->firstBlock = unkC10;
            Struct_141157fb0_v5* nextBlock = (Struct_141157fb0_v5*)unk00->nextBlock;
            if (nextBlock)
                nextBlock->prevBlock = unk00->prevBlock;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(unk00, 0xC20);
        } while (self->firstBlock);
        self->unk08 = 0;
        self->unk10 = 0;
        return 0;
    } else {
        self->unk08 = 0;
        self->unk10 = 0;
        return 0;
    }
}
