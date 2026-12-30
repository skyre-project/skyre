// name: hkScanReportUtil::calcRootBlocks  // src: HAVOK_SDK (between matched neighbours of the same object 0.904, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkScanReportUtil::calcRootBlocks(hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> const &,hkArray<hkTrackerScanSnapshot::Block const *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac0d70: zero out-count, sort-fill via helpers, then compact array keeping elements outside a span test
#include "global_names.h"  // global names

namespace {
// Struct_140ac0d70_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac0d70_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long start;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0d70_v11) == 0x10, "Struct_140ac0d70_v11 layout");
}

namespace {
// Struct_140ac0d70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac0d70_a1 {
    void* blocks;                        // 00  src: GUESS (medium)
    unsigned int blockCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac0d70_a1) == 0x10, "Struct_140ac0d70_a1 layout");
}

namespace {
// Struct_140ac0d70_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac0d70_a2 {
    void* blocks;                        // 00  src: GUESS (medium)
    int uniqueCount;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac0d70_a2) == 0x10, "Struct_140ac0d70_a2 layout");
}

namespace {
// Struct_140ac0d70_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac0d70_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long rootStart;           // 08  src: GUESS (low)
    unsigned long long byteSize;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac0d70_v7) == 0x18, "Struct_140ac0d70_v7 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayBase_hkTrackerScanSnapshot_Block_const_insertAt(void* self, void* tbl, unsigned int zero, void* data, int count);  // 140ac1eb0
extern "C" void hkAlgorithm_quickSortRecursive_b9860(void* arr, unsigned int start, unsigned int last, void* cmp);  // 140ab9860
extern "C" void IsBefore_c1e10(void);  // 140ac1e10

extern "C" long long sub_140ac0d70(Struct_140ac0d70_a1* blocks, Struct_140ac0d70_a2* rootBlocks) {
    rootBlocks->uniqueCount = 0;
    long long result = blocks->blockCount;
    if ((int)result > 0) {
        hkArrayBase_hkTrackerScanSnapshot_Block_const_insertAt(rootBlocks, hkContainerHeapAllocator_s_alloc, 0, blocks->blocks, result);
        int unk08 = rootBlocks->uniqueCount;
        if (unk08 > 1)
            hkAlgorithm_quickSortRecursive_b9860(rootBlocks->blocks, 0, unk08 - 1, reinterpret_cast<void*>(IsBefore_c1e10));
        result = (long long)rootBlocks->blocks;
        int uniqueCount = 1;
        int index = 1;
        Struct_140ac0d70_v7* currentRoot = (Struct_140ac0d70_v7*)((long long*)rootBlocks->blocks)[0];
        if (rootBlocks->uniqueCount > 1) {
            long long writeIndex = 1;
            long long innerIndex = 1;
            do {
                unsigned long long rootStart = currentRoot->rootStart;
                Struct_140ac0d70_v11* candidate = (Struct_140ac0d70_v11*)((long long*)rootBlocks->blocks)[innerIndex];
                unsigned long long candidateStart = candidate->start;
                if (candidateStart < rootStart || candidateStart >= currentRoot->byteSize + rootStart) {
                    ++uniqueCount;
                    ((long long*)rootBlocks->blocks)[writeIndex++] = (long long)candidate;
                    currentRoot = (Struct_140ac0d70_v7*)candidate;
                }
                ++index;
                ++innerIndex;
            } while (index < rootBlocks->uniqueCount);
        }
        rootBlocks->uniqueCount = uniqueCount;
    }
    return result;
}
