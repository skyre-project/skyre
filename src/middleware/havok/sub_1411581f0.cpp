// name: hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::reset  // src: HAVOK_SDK (between matched neighbours of the same object 0.966; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::reset(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Unlinks and frees 0x620-byte nodes from a list at a1[1], then zeroes the int slots of the array at *a1.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411581f0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411581f0_v3 {
    unsigned char _pad_0[0x610];
    char* nextBlock;  // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411581f0_v3) == 0x618, "Struct_1411581f0_v3 layout");
}

namespace {
// Struct_1411581f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411581f0_v5 {
    unsigned char _pad_0[0x608];
    char* prevBlock;  // 608  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411581f0_v5) == 0x610, "Struct_1411581f0_v5 layout");
}

namespace {
// Struct_1411581f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411581f0_p {
    void* table;                        // 00  src: GUESS (low)
    void* firstBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411581f0_p) == 0x10, "Struct_1411581f0_p layout");
}

namespace {
// Struct_1411581f0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411581f0_v2 {
    unsigned char _pad_0[0x608];
    void* prevBlock;                       // 608  src: GUESS (medium)
    void* nextBlock;                       // 610  src: GUESS (low)
};
static_assert(sizeof(Struct_1411581f0_v2) == 0x618, "Struct_1411581f0_v2 layout");
}

namespace {
// Struct_1411581f0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411581f0_v6 {
    void* entries;                        // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int usedCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411581f0_v6) == 0x18, "Struct_1411581f0_v6 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1411581f0(Struct_1411581f0_p* listRoot /* src: GUESS (medium) */) {
    Struct_1411581f0_p* p = listRoot;
    while (p->firstBlock) {
        Struct_1411581f0_v2* unk08 = (Struct_1411581f0_v2*)p->firstBlock;
        Struct_1411581f0_v3* unk608 = (Struct_1411581f0_v3*)unk08->prevBlock;
        char* unk610 = (char*)unk08->nextBlock;
        if (unk608)
            unk608->nextBlock = unk610;
        else
            p->firstBlock = unk610;
        Struct_1411581f0_v5* nextBlock = (Struct_1411581f0_v5*)unk08->nextBlock;
        if (nextBlock)
            nextBlock->prevBlock = (char*)unk08->prevBlock;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree(unk08, 0x620);
    }
    Struct_1411581f0_v6* unk00 = (Struct_1411581f0_v6*)p->table;
    if (unk00) {
        int index = 0;
        if (unk00->entryCount > 0) {
            __int64 offset = 0;
            do {
                offset += 0x10;
                ++index;
                *(int*)((char*)unk00->entries + offset - 8) = 0;
            } while (index < unk00->entryCount);
        }
        unk00->usedCount = 0;
    }
}
