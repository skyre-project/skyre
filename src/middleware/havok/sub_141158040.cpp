// name: hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator> >::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator> >::reset  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> >::reset(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains a intrusive node list at *a1 (nodes: next@+0x1010, prev@+0x1008), freeing each via vtable slot +0x10; zeroes a1[1] and a1[2].
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141158040_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141158040_v3 {
    unsigned char _pad_0[0x1010];
    char* nextBlock;  // 1010  src: GUESS (medium)
};
static_assert(sizeof(Struct_141158040_v3) == 0x1018, "Struct_141158040_v3 layout");
}

namespace {
// Struct_141158040_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141158040_v5 {
    unsigned char _pad_0[0x1008];
    char* prevBlock;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_141158040_v5) == 0x1010, "Struct_141158040_v5 layout");
}

namespace {
// Struct_141158040_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141158040_a1 {
    long long firstBlock;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141158040_a1) == 0x18, "Struct_141158040_a1 layout");
}

namespace {
// Struct_141158040_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141158040_v2 {
    unsigned char _pad_0[0x1008];
    void* prevBlock;                      // 1008  src: GUESS (medium)
    void* nextBlock;                      // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_141158040_v2) == 0x1018, "Struct_141158040_v2 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_141158040(Struct_141158040_a1* self /* src: GUESS (medium) */) {
    if (self->firstBlock) {
        do {
            Struct_141158040_v2* unk00 = (Struct_141158040_v2*)self->firstBlock;
            Struct_141158040_v3* unk1008 = (Struct_141158040_v3*)unk00->prevBlock;
            char* unk1010 = (char*)unk00->nextBlock;
            if (unk1008)
                unk1008->nextBlock = unk1010;
            else
                self->firstBlock = (long long)unk1010;
            Struct_141158040_v5* nextBlock = (Struct_141158040_v5*)unk00->nextBlock;
            if (nextBlock)
                nextBlock->prevBlock = (char*)unk00->prevBlock;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(unk00, 0x1020);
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
