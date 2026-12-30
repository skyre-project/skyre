// name: AllocateAlignedBlock  // src: GUESS (confidence: medium) (aligns size, scans free-block tree via _Erase_node, returns end pointer and writes header to outHead)
// sub_1411b0950: allocate an aligned block from a free-list/bin allocator (returns end pointer, writes header to *a4)
#include "types/Struct_1411b0950.h"
#include "skd_ints.h"

namespace {
// Struct_1411b0950_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b0950_block {
    unsigned char _pad_0[0x8];
    char* nextBlock;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned long long header;           // 40  src: GUESS (medium)
    unsigned long long unitCount;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b0950_block) == 0x50, "Struct_1411b0950_block layout");
}

extern "C" char* GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(void* self, unsigned long long);  // 1411b0d60
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(void* self, void* blk, void* a3, void* a4);  // 1411b1470
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(void* self, void* blk);  // 1411b1340
extern "C" void GHeapAllocLite_splitNode(Struct_1411b0950* self, char* node, char* boundary, unsigned long long length);  // 1411b18a0

extern "C" char* sub_1411b0950(Struct_1411b0950* allocator /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, u64 align /* src: GUESS (medium) */, u64* outHeader /* src: GUESS (high) */) {
    unsigned __int64 minSize = allocator->unk08;  // src: GUESS (medium)
    __int64 shift = allocator->unitShift;  // src: GUESS (medium)
    __int64 shiftCopy = allocator->unitShift;  // src: GUESS (low)
    if (size < minSize) size = minSize;
    if (align < minSize) align = minSize;
    unsigned __int64 alignMask = align - 1;  // src: GUESS (medium)
    __int64 alignInv = ~(align - 1);  // src: GUESS (medium)
    unsigned __int64 roundedSize = alignInv & (size + align - 1);  // src: GUESS (medium)
    u64 units = roundedSize >> shiftCopy;  // src: GUESS (low)
    char* block = GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq((__int64*)allocator + 3, roundedSize >> shiftCopy);  // src: GUESS (medium)
    char* head;  // src: GUESS (low)
    if (alignMask > (unsigned __int64)allocator->unk10) {
        head = block;
        if (!block) goto LABEL_20;
        u64 unitBytes = units << shift;  // src: GUESS (low)
        for (;;) {
            char* cand = (char*)(alignInv & (unsigned __int64)&block[alignMask]);  // src: GUESS (low)
            unsigned __int64 candOff = cand - block;  // src: GUESS (low)
            if (cand != block) {
                do {
                    if (candOff >= 0x80) break;
                    cand += alignMask + 1;
                    candOff += alignMask + 1;
                } while (candOff);
            }
            if (&cand[unitBytes] <= &block[((Struct_1411b0950_block*)block)->unitCount << shift]) break;
            block = ((Struct_1411b0950_block*)block)->nextBlock;
            if (block == head) {
                block = GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq((__int64*)allocator + 3, ((Struct_1411b0950_block*)block)->unitCount + 1);
                head = block;
                if (!block) goto LABEL_20;
            }
        }
        GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove((__int64*)allocator + 3, block, block, head);
    } else {
        if (!block) goto LABEL_20;
        block = ((Struct_1411b0950_block*)block)->nextBlock;
        GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove((__int64*)allocator + 3, block, 0, 0);
        if (!block) return nullptr;
    }
    GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(&allocator->addressTree, block);
    *(long long*)&allocator->freeUnits -= ((Struct_1411b0950_block*)block)->unitCount;
LABEL_20:
    if (!block) return nullptr;
    char* end = (char*)(alignInv & (unsigned __int64)&block[alignMask]);  // src: GUESS (low)
    unsigned __int64 endOff = end - block;  // src: GUESS (low)
    if (end != block) {
        do {
            if (endOff >= 0x80) break;
            end += alignMask + 1;
            endOff += alignMask + 1;
        } while (endOff);
    }
    *outHeader = ((Struct_1411b0950_block*)block)->header;
    GHeapAllocLite_splitNode(allocator, block, end, roundedSize);  // src: GUESS (low)
    return end;  // src: GUESS (low)
}
