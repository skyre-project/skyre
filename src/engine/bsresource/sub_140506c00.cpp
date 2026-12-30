// name: BSScrapAllocator::FreeAllBlocks  // src: GUESS (confidence: low) (walks 0x400-byte block links freeing each via allocator, then resets head/tail fields)
// sub_140506c00: drain block list at a1+0x8 (0x400-byte link), then tail-call sub_140ce3f60

namespace {
// Struct_140506c00_nextBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506c00_nextBlock {
    unsigned char _pad_0[0x400];
    char* followBlock;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_140506c00_nextBlock) == 0x408, "Struct_140506c00_nextBlock layout");
}

namespace {
// Struct_140506c00_linkEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506c00_linkEnd {
    void* nextBlock;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140506c00_linkEnd) == 0x8, "Struct_140506c00_linkEnd layout");
}

namespace {
// Struct_140506c00_blockList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140506c00_blockList {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* headSlot;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (medium)
    void* nextList;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* readCursor;                        // 30  src: GUESS (medium)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140506c00_blockList) == 0x40, "Struct_140506c00_blockList layout");
}
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* allocator /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140ce3f90: free(block) through the allocator *allocator

extern "C" void sub_140506c00(Struct_140506c00_blockList* blockList /* src: GUESS (medium) */) {
    void** headSlot = (void**)&blockList->headBlock;  // src: GUESS (medium) pointer to the list head link
    Struct_140506c00_nextBlock* nextBlock;  // src: GUESS (medium)
    if (blockList->popCount) {
        do {
            *(unsigned long long*)&blockList->readCursor += 8;
            Struct_140506c00_linkEnd* linkEnd = (Struct_140506c00_linkEnd*)((char*)*headSlot + 0x400);  // src: GUESS (medium) end of the 0x400-byte link
            if ((unsigned long long)blockList->readCursor < (unsigned long long)linkEnd) {
                nextBlock = (Struct_140506c00_nextBlock*)*headSlot;
            } else {
                nextBlock = (Struct_140506c00_nextBlock*)linkEnd->nextBlock;
                if ((char*)*headSlot == (char*)blockList->tailBlock) {
                    blockList->unk28 = 0;
                    *(unsigned long long*)&blockList->readCursor = 0;
                    blockList->headSlot = headSlot;
                    blockList->tailBlock = nullptr;
                } else {
                    blockList->readCursor = nextBlock;
                }
                DeallocateFromScrapHeap(blockList, *headSlot);
                *headSlot = nextBlock;
            }
        } while ((blockList->popCount)-- != 1);
    } else {
        nextBlock = (Struct_140506c00_nextBlock*)*headSlot;
    }
    if (nextBlock) {
        char* followBlock;  // src: GUESS (medium)
        do {
            followBlock = nextBlock->followBlock;
            if ((char*)nextBlock == (char*)blockList->tailBlock) {
                blockList->unk28 = 0;
                *(unsigned long long*)&blockList->readCursor = 0;
                blockList->headSlot = headSlot;
                blockList->tailBlock = nullptr;
            } else {
                blockList->readCursor = followBlock;
            }
            DeallocateFromScrapHeap(blockList, nextBlock);
            *headSlot = followBlock;
            nextBlock = (Struct_140506c00_nextBlock*)followBlock;
        } while (followBlock);
    }
    blockList->headSlot = headSlot;
    blockList->tailBlock = nullptr;
    blockList->unk28 = 0;
    blockList->readCursor = nullptr;
    if (blockList->nextList) {
        char* nextList;  // src: GUESS (medium)
        do {
            nextList = *(char**)((char*)blockList->nextList + 0x400);
            DeallocateFromScrapHeap(blockList, blockList->nextList);
            blockList->nextList = nextList;
        } while (nextList);
    }
    return ScrapHeapAllocator_Dtor();
}
