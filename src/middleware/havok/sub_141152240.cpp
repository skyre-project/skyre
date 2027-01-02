// name: hkgpAbstractMeshDefinitions::List::allocate  // src: FO4_PDB (order: hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> >::allocate; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 175, here 159)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>

namespace {
// Struct_141152240_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152240_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_141152240_a2) == 0x58, "Struct_141152240_a2 layout");
}

namespace {
// Struct_141152240_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152240_v5 {
    char* next;                        // 00  src: GUESS (medium)
    long long prev;                    // 08  src: GUESS (medium)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    char* page;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141152240_v5) == 0x68, "Struct_141152240_v5 layout");
}

namespace {
// Struct_141152240_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152240_v6 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141152240_v6) == 0x10, "Struct_141152240_v6 layout");
}

namespace {
// Struct_141152240_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152240_a1 {
    void* pool;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141152240_a1) == 0x18, "Struct_141152240_a1 layout");
}

namespace {
// Struct_141152240_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152240_v2 {
    unsigned char _pad_0[0xE00];
    void* freeList;  // E00  src: GUESS (medium)
    unsigned char _pad_E08[0x10];
    unsigned int usedCount;  // E18  src: GUESS (medium)
    unsigned char _pad_E1C[0x4];
};
static_assert(sizeof(Struct_141152240_v2) == 0xE20, "Struct_141152240_v2 layout");
}

extern "C" void* hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(void* p);  // 141152520

extern "C" long long sub_141152240(Struct_141152240_a1* self /* src: GUESS (medium) */, Struct_141152240_a2* initialValue /* src: GUESS (medium) */) {
    Struct_141152240_v2* unk00 = (Struct_141152240_v2*)self->pool;
    if (!unk00 || !unk00->freeList)
        unk00 = (Struct_141152240_v2*)hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(self);
    Struct_141152240_v5* unkE00 = (Struct_141152240_v5*)unk00->freeList;
    unk00->freeList = unkE00->next;
    unkE00->page = (char*)unk00;
    ++unk00->usedCount;
    _mm_storeu_ps((float*)&unkE00->unk10, _mm_load_ps((float*)&initialValue->unk10));
    _mm_storeu_ps((float*)&unkE00->unk20, _mm_load_ps((float*)&initialValue->unk20));
    _mm_storeu_ps((float*)&unkE00->unk30, _mm_load_ps((float*)&initialValue->unk30));
    _mm_storeu_ps((float*)&unkE00->unk40, _mm_load_ps((float*)&initialValue->unk40));
    unkE00->unk50 = initialValue->unk50;
    unkE00->unk54 = initialValue->unk54;
    unkE00->prev = 0;
    unkE00->next = (char*)self->head;
    Struct_141152240_v6* unk08 = (Struct_141152240_v6*)self->head;
    if (unk08)
        unk08->prev = (char*)unkE00;
    ++self->count;
    self->head = unkE00;
    return (long long)unkE00;
}
