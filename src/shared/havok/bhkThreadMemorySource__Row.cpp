// bhkThreadMemorySource__Row: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkThreadMemorySource__Row.h
#include "types/bhkThreadMemorySource__Row.h"
// sub_1410e2910: free-list "add block" -- links a new 0x2000-byte block descriptor a2 into the ring at a1 and
// threads a3 bytes of element storage at a4 into a singly linked free chain of elemSize (a1+0x1c) elements.
namespace {
// Struct_1410e2910_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e2910_block {
    void* left;                         // 00  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pLeft)
    void* right;                        // 08  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pRight)
    void* firstFree;                        // 10  src: GUESS (low)
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e2910_block) == 0x20, "Struct_1410e2910_block layout");
}
namespace {
}

// sub_1410e2910  name: bhkThreadMemorySource::Row::AddPage  // src: FO4_PDB (bhkThreadMemorySource::Row::AddPage, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.783), agrees with candidate rank 1)
// sub_1410e2910: free-list "add block" -- links a new 0x2000-byte block descriptor a2 into the ring at a1 and
// threads a3 bytes of element storage at a4 into a singly linked free chain of elemSize (a1+0x1c) elements.
unsigned short bhkThreadMemorySource__Row::AddPage(void* apPage__p, int aiBufferSize /* name src: FO4_PDB */, char* apBuffer /* name src: FO4_PDB */) {
    SKD_FN(1410e2910);
    bhkThreadMemorySource__Row* freeList /* src: GUESS (medium) */ = this;
    Struct_1410e2910_block* apPage /* name src: FO4_PDB */ = (Struct_1410e2910_block*)apPage__p;
    // freeList+0x18 is a running byte total; the pool struct is not in the shown headers, so it stays raw.
    freeList->totalBytes += 0x2000;
    if (freeList->pageList) {
        apPage->right = freeList->pageList;
        apPage->left = *(char**)freeList->pageList;
        *(char**)(*(char**)freeList->pageList + 8) = (char*)apPage;
        *(char**)freeList->pageList = (char*)apPage;
    } else {
        apPage->left = apPage;
        apPage->right = apPage;
    }
    char* firstFree = 0;  // src: GUESS (medium)
    unsigned short numElems = 0;  // src: GUESS (medium)
    if (aiBufferSize >= freeList->elemSize) {
        long long elemSize;  // src: GUESS (medium)
        do {
            *(char**)apBuffer = firstFree;
            ++numElems;
            elemSize = freeList->elemSize;
            firstFree = apBuffer;
            aiBufferSize -= (int)elemSize;
            apBuffer += elemSize;
        } while (aiBufferSize >= (int)elemSize);
    }
    apPage->firstFree = firstFree;
    apPage->unk1A = numElems;
    apPage->unk18 = numElems;
    freeList->totalFreeBlocks += numElems;
    freeList->currAlloc = apPage;
    freeList->pageList = apPage;
    return numElems;  // src: GUESS (low)
}
