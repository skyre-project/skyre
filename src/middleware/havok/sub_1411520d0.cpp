// name: hkgpAbstractMeshDefinitions::List::allocate  // src: FO4_PDB (order: hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> >::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> >::allocate; bytes alike, no other candidate close, callees or strings agree; FO4 size 225, here 191)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pops a node from owner's free list (refilling via sub_141152400), copies src record into it, links it at list head; returns node.
#include "types/Struct_141152400.h"
#include "types/Struct_1411520d0.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1411520d0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411520d0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411520d0_v5) == 0x48, "Struct_1411520d0_v5 layout");
}

namespace {
// Struct_1411520d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411520d0_v6 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411520d0_v6) == 0x10, "Struct_1411520d0_v6 layout");
}

namespace {
// Struct_1411520d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411520d0_a1 {
    void* pool;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411520d0_a1) == 0x18, "Struct_1411520d0_a1 layout");
}

namespace {
// Struct_1411520d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411520d0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    double unk20;                       // 20
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    double unk38;                       // 38
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    int unk50;                          // 50
    int unk54;                          // 54
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1411520d0_a2) == 0x70, "Struct_1411520d0_a2 layout");
}

extern "C" Struct_1411520d0* hkGeometryProcessing_PoolAllocator_allocateNewPool_52400(void* a1);  // 141152400

extern "C" Struct_141152400* sub_1411520d0(Struct_1411520d0_a1* self, Struct_1411520d0_a2* src) {
    Struct_1411520d0_a1* object = self;
    Struct_1411520d0_a2* savedSrc = src;
    Struct_1411520d0* unk00 = (Struct_1411520d0*)object->pool;
    if (!unk00 || !unk00->freeList)
        unk00 = hkGeometryProcessing_PoolAllocator_allocateNewPool_52400(object);
    Struct_141152400* unk1000 = (Struct_141152400*)unk00->freeList;
    unk00->freeList = unk1000->unk00;
    unk1000->unk70 = unk00;
    ++*(int*)&unk00->unk1018;
    _mm_storeu_si128((__m128i*)((Struct_1411520d0_v5*)unk1000)->unk10, _mm_loadu_si128((const __m128i*)&savedSrc->unk10));
    unk1000->unk20 = savedSrc->unk20;
    _mm_storeu_si128((__m128i*)((Struct_1411520d0_v5*)unk1000)->unk28, _mm_loadu_si128((const __m128i*)&savedSrc->unk28));
    unk1000->unk38 = savedSrc->unk38;
    _mm_storeu_si128((__m128i*)((Struct_1411520d0_v5*)unk1000)->unk40, _mm_load_si128((const __m128i*)&savedSrc->unk40));
    unk1000->unk50 = savedSrc->unk50;
    unk1000->unk54 = savedSrc->unk54;
    unk1000->unk58 = savedSrc->unk58;
    unk1000->unk60 = savedSrc->unk60;
    unk1000->unk68 = savedSrc->unk68;
    unk1000->unk08 = 0;
    *(char**)&unk1000->unk00 = (char*)object->head;
    Struct_1411520d0_v6* unk08 = (Struct_1411520d0_v6*)object->head;
    if (unk08)
        unk08->prev = (char*)unk1000;
    ++object->count;
    object->head = unk1000;
    return unk1000;
}
