// name: hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>::~PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.946; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150b20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150b20_v3 {
    unsigned char _pad_0[0x1010];
    void* next;  // 1010  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150b20_v3) == 0x1018, "Struct_141150b20_v3 layout");
}

namespace {
// Struct_141150b20_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150b20_v5 {
    unsigned char _pad_0[0x1008];
    void* prev;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150b20_v5) == 0x1010, "Struct_141150b20_v5 layout");
}

namespace {
// Struct_141150b20_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150b20_v2 {
    unsigned char _pad_0[0x1008];
    void* prev;                      // 1008  src: GUESS (medium)
    void* nextBlock;                      // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_141150b20_v2) == 0x1018, "Struct_141150b20_v2 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141150b20(void** self) {
    while (*self) {
        Struct_141150b20_v2* object = (Struct_141150b20_v2*)*self;
        Struct_141150b20_v3* unk1008 = (Struct_141150b20_v3*)object->prev;
        void* unk1010 = object->nextBlock;
        if (unk1008)
            unk1008->next = unk1010;
        else
            *self = unk1010;
        Struct_141150b20_v5* nextBlock = (Struct_141150b20_v5*)object->nextBlock;
        if (nextBlock)
            nextBlock->prev = object->prev;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(object, 0x1020);
    }
}
