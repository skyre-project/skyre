// name: hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>::~PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.946; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150c00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150c00_v3 {
    unsigned char _pad_0[0xE10];
    char* next;  // E10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150c00_v3) == 0xE18, "Struct_141150c00_v3 layout");
}

namespace {
// Struct_141150c00_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150c00_v5 {
    unsigned char _pad_0[0xE08];
    char* prev;  // E08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150c00_v5) == 0xE10, "Struct_141150c00_v5 layout");
}

namespace {
// Struct_141150c00_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150c00_v2 {
    unsigned char _pad_0[0xE08];
    void* prev;                       // E08  src: GUESS (medium)
    void* nextBlock;                       // E10  src: GUESS (low)
};
static_assert(sizeof(Struct_141150c00_v2) == 0xE18, "Struct_141150c00_v2 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void sub_141150c00(long long* self) {
    while (*self) {
        Struct_141150c00_v2* block = (Struct_141150c00_v2*)*self;
        Struct_141150c00_v3* unkE08 = (Struct_141150c00_v3*)block->prev;
        char* unkE10 = (char*)block->nextBlock;
        if (unkE08)
            unkE08->next = unkE10;
        else
            *self = (long long)unkE10;
        Struct_141150c00_v5* nextBlock = (Struct_141150c00_v5*)block->nextBlock;
        if (nextBlock)
            nextBlock->prev = (char*)block->prev;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(block, 0xe20);
    }
}
