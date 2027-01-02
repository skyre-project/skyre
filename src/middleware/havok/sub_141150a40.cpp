// name: hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>::~PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>  // src: HAVOK_SDK (called from a matched function 0.946; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>::~PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Drains an intrusive list (next +0x610, prev +0x608): unlink each node and free it via allocator vtbl+0x10 (size 0x620).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150a40_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150a40_v3 {
    unsigned char _pad_0[0x610];
    char* next;  // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150a40_v3) == 0x618, "Struct_141150a40_v3 layout");
}

namespace {
// Struct_141150a40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150a40_v5 {
    unsigned char _pad_0[0x608];
    char* prev;  // 608  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150a40_v5) == 0x610, "Struct_141150a40_v5 layout");
}

namespace {
// Struct_141150a40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150a40_p {
    unsigned char _pad_0[0x608];
    void* prev;                       // 608  src: GUESS (medium)
    void* currentStream;                       // 610  src: GUESS (low)
};
static_assert(sizeof(Struct_141150a40_p) == 0x618, "Struct_141150a40_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141150a40(void** self) {
    while ((*self)) {
        Struct_141150a40_p* p = (Struct_141150a40_p*)(*self);
        Struct_141150a40_v3* unk608 = (Struct_141150a40_v3*)p->prev;
        char* unk610 = (char*)p->currentStream;
        if (unk608)
            unk608->next = unk610;
        else
            *self = unk610;
        Struct_141150a40_v5* currentStream = (Struct_141150a40_v5*)p->currentStream;
        if (currentStream)
            currentStream->prev = (char*)p->prev;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(p, 0x620);
    }
}
