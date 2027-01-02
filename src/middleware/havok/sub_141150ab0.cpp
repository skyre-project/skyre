// name: hkGeometryProcessing::PoolAllocator::~PoolAllocator  // src: FO4_PDB (order: between 141150a40 and 141150b20; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 111)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150ab0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150ab0_v3 {
    unsigned char _pad_0[0xC10];
    char* next;  // C10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150ab0_v3) == 0xC18, "Struct_141150ab0_v3 layout");
}

namespace {
// Struct_141150ab0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150ab0_v5 {
    unsigned char _pad_0[0xC08];
    char* prev;  // C08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150ab0_v5) == 0xC10, "Struct_141150ab0_v5 layout");
}

namespace {
// Struct_141150ab0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150ab0_v2 {
    unsigned char _pad_0[0xC08];
    void* prev;                       // C08  src: GUESS (medium)
    void* nextBlock;                       // C10  src: GUESS (low)
};
static_assert(sizeof(Struct_141150ab0_v2) == 0xC18, "Struct_141150ab0_v2 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void sub_141150ab0(long long* listHead /* src: GUESS (medium) */) {
    while (*listHead) {
        Struct_141150ab0_v2* object = (Struct_141150ab0_v2*)*listHead;
        Struct_141150ab0_v3* unkC08 = (Struct_141150ab0_v3*)object->prev;
        char* unkC10 = (char*)object->nextBlock;
        if (unkC08)
            unkC08->next = unkC10;
        else
            *listHead = (long long)unkC10;
        Struct_141150ab0_v5* nextBlock = (Struct_141150ab0_v5*)object->nextBlock;
        if (nextBlock)
            nextBlock->prev = (char*)object->prev;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(object, 0xc20);
    }
}
