// name: hkgpAbstractMeshDefinitions::List::allocate  // src: FO4_PDB (order: hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpAbstractMeshDefinitions::List<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,hkgpTriangulatorBase::VertexBase,hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,0>::Vertex,32,hkContainerHeapAllocator> >::allocate; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 114, here 175)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

namespace {
// Struct_141152190_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152190_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_141152190_a) == 0x1C, "Struct_141152190_a layout");
}

namespace {
// Struct_141152190_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152190_v5 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_141152190_v5) == 0x28, "Struct_141152190_v5 layout");
}

namespace {
// Struct_141152190_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152190_v7 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_141152190_v7) == 0x10, "Struct_141152190_v7 layout");
}

namespace {
// Struct_141152190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152190_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141152190_self) == 0x18, "Struct_141152190_self layout");
}

namespace {
// Struct_141152190_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152190_v2 {
    unsigned char _pad_0[0x600];
    void* unk600;  // 600
    unsigned char _pad_608[0x10];
    unsigned int unk618;  // 618
    unsigned char _pad_61C[0x4];
};
static_assert(sizeof(Struct_141152190_v2) == 0x620, "Struct_141152190_v2 layout");
}
extern "C" void* hkGeometryProcessing_PoolAllocator_allocateNewPool_52490(void* self);  // 141152490
extern "C" void* sub_141152190(Struct_141152190_self* object /* src: GUESS (low) */, void* srcInfo /* src: GUESS (medium) */) {
    Struct_141152190_self* self = object;
    Struct_141152190_a* a = (Struct_141152190_a*)srcInfo;
    Struct_141152190_v2* unk00 = (Struct_141152190_v2*)(char*)self->unk00;
    if (!unk00 || !unk00->unk600)
        unk00 = (Struct_141152190_v2*)hkGeometryProcessing_PoolAllocator_allocateNewPool_52490(object);
    Struct_141152190_v5* unk600 = (Struct_141152190_v5*)unk00->unk600;
    unk00->unk600 = unk600->unk00;
    unk600->unk20 = (char*)unk00;
    ++unk00->unk618;
    unk600->unk10 = a->unk10;
    unk600->unk14 = a->unk14;
    unk600->unk18 ^= (uint64_t)((a->unk18 ^ *(uint32_t*)&unk600->unk18) & 1);
    uint64_t unk18 = unk600->unk18 ^ (uint64_t)((a->unk18 ^ (uint32_t)unk600->unk18) & 2);
    unk600->unk18 = unk18;
    unk600->unk18 = *(uint64_t*)&a->unk18 ^ (uint64_t)((a->unk18 ^ (uint32_t)unk18) & 3);
    unk600->unk08 = 0;
    unk600->unk00 = self->unk08;
    Struct_141152190_v7* unk08 = (Struct_141152190_v7*)self->unk08;
    if (unk08)
        unk08->unk08 = (char*)unk600;
    ++self->unk10;
    self->unk08 = unk600;
    return unk600;
}
