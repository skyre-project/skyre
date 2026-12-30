// bhkThreadMemorySource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkThreadMemorySource.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkThreadMemorySource.cpp.
#include "types/bhkThreadMemorySource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/HeapBlock.h"
#include "skd_ints.h"
#include "types/Struct_bhkThreadMemorySource_rows_el.h"
namespace {
// Struct_bhkThreadMemorySource_payload: the fields this code uses; src: SHAPE (class not known)
struct Struct_bhkThreadMemorySource_payload {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_AbstractHeap_blockTail: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_AbstractHeap_blockTail {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_unlinkPage_pg: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_unlinkPage_pg {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1410e2300_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1410e2300_node {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410e2ea0_payload_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e2ea0_payload_b {
    unsigned char _pad_0[0x28];
    unsigned long long prevBlock;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410e3450_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e3450_unk00 {
    unsigned char _pad_0[0x8];
    char* right;  // 08  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pRight)
};
}

namespace {
// Struct_1410e3450_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e3450_unk00_b {
    unsigned char _pad_0[0x8];
    char* right;  // 08  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pRight)
};
}

namespace {
// Struct_1410e3850_block: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e3850_block {
    int blockSize;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_1410e4100_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_1410e4100_node {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;           // 08  src: GUESS (medium)
    unsigned long long prev;           // 10  src: GUESS (low)
    unsigned long long next;           // 18  src: GUESS (low)
};
}

namespace {
// Struct_1410e4350_unk1FFFE0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e4350_unk1FFFE0_b {
    unsigned char _pad_0[0x1FFFE8];
    char* next;  // 1FFFE8  src: GUESS (medium)
};
}

namespace {
// Struct_1410e4660_unk1FFFE0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e4660_unk1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    char* right;  // 1FFFE8  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::MegaBlockPage::pRight)
};
}

namespace {
// Struct_1410e4660_unk1FFFE0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e4660_unk1FFFE0_b {
    unsigned char _pad_0[0x1FFFE8];
    char* right;  // 1FFFE8  src: GUESS (medium)
};
}

namespace {
// Struct_1410e3910_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e3910_unk00 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410e2300_unlinkFree_next: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e2300_unlinkFree_next {
    unsigned char _pad_0[0x10];
    unsigned long long prev;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e2300_unlinkFree_next) == 0x18, "Struct_1410e2300_unlinkFree_next layout");
}

namespace {
// Struct_1410e2300_unlinkFree_prev: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e2300_unlinkFree_prev {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e2300_unlinkFree_prev) == 0x20, "Struct_1410e2300_unlinkFree_prev layout");
}

namespace {
// Struct_1410e3450_cursor: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e3450_cursor {
    char* left;  // 00  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::BlockPage::pLeft)
};
static_assert(sizeof(Struct_1410e3450_cursor) == 0x8, "Struct_1410e3450_cursor layout");
}

namespace {
// Struct_1410e4350_page_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_page_el {
    unsigned char descriptor[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1410e4350_page_el) == 0x20, "Struct_1410e4350_page_el layout");
}

namespace {
// Struct_1410e4350_unk1FFFE0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_unk1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    char* next;  // 1FFFE8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e4350_unk1FFFE0) == 0x1FFFF0, "Struct_1410e4350_unk1FFFE0 layout");
}

namespace {
// Struct_1410e2ea0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e2ea0_payload {
    unsigned long long header;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x78];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e2ea0_payload) == 0x88, "Struct_1410e2ea0_payload layout");
}

namespace {
// Struct_1410e2300_row: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e2300_row {
    unsigned char _pad_0[0x8];
    void* currentPage;                        // 08  src: GUESS (low)
    int totalElemCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int pageBytes;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e2300_row) == 0x20, "Struct_1410e2300_row layout");
}

namespace {
// Struct_1410e2300_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e2300_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e2300_unk00) == 0x10, "Struct_1410e2300_unk00 layout");
}

namespace {
// Struct_1410e4100_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4100_prev {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e4100_prev) == 0x20, "Struct_1410e4100_prev layout");
}

namespace {
// Struct_1410e4100_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4100_next {
    unsigned char _pad_0[0x10];
    unsigned long long prev;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e4100_next) == 0x18, "Struct_1410e4100_next layout");
}

namespace {
struct Struct_1410e4350_node;
}
namespace {
// Struct_1410e4350_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_head {
    unsigned char _pad_0[0x1FFFE8];
    Struct_1410e4350_node* next;  // 1FFFE8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e4350_head) == 0x1FFFF0, "Struct_1410e4350_head layout");
}

namespace {
// Struct_1410e4350_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_node {
    unsigned char _pad_0[0x1FFFE8];
    Struct_1410e4350_node* next;  // 1FFFE8  src: GUESS (medium)
    unsigned char _pad_1FFFF0[0x8];
    unsigned short freeCount;  // 1FFFF8  src: GUESS (medium)
    unsigned char _pad_1FFFFA[0x6];
};
static_assert(sizeof(Struct_1410e4350_node) == 0x200000, "Struct_1410e4350_node layout");
}

namespace {
// Struct_1410e4350_page: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_page {
    unsigned char _pad_0[0x1FFFE0];
    char* prev;  // 1FFFE0  src: GUESS (medium)
    char* next;  // 1FFFE8  src: GUESS (medium)
    char* freeList;  // 1FFFF0  src: GUESS (medium)
    unsigned short freeCount;  // 1FFFF8  src: GUESS (medium)
    unsigned short nextSlotIndex;  // 1FFFFA  src: GUESS (medium)
    unsigned char unk1FFFFC;  // 1FFFFC
    unsigned char _pad_1FFFFD[0x3];
};
static_assert(sizeof(Struct_1410e4350_page) == 0x200000, "Struct_1410e4350_page layout");
}

namespace {
// Struct_1410e4350_megaBlockPageList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_megaBlockPageList {
    unsigned char _pad_0[0x1FFFE0];
    char* left;  // 1FFFE0  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::MegaBlockPage::pLeft)
};
static_assert(sizeof(Struct_1410e4350_megaBlockPageList) == 0x1FFFE8, "Struct_1410e4350_megaBlockPageList layout");
}

namespace {
// Struct_1410e4350_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_slot {
    unsigned char _pad_0[0x8];
    char* right;  // 08  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pRight)
};
static_assert(sizeof(Struct_1410e4350_slot) == 0x10, "Struct_1410e4350_slot layout");
}

namespace {
// Struct_1410e4660_megaPage: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4660_megaPage {
    unsigned char _pad_0[0x1FFFE0];
    char* left;  // 1FFFE0  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::MegaBlockPage::pLeft)
    char* right;  // 1FFFE8  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::MegaBlockPage::pRight)
    char* freeBlockPages;  // 1FFFF0  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::MegaBlockPage::pFreeBlockPages)
    unsigned short freePageCount;  // 1FFFF8  src: GUESS (medium)
    unsigned char _pad_1FFFFA[0x6];
};
static_assert(sizeof(Struct_1410e4660_megaPage) == 0x200000, "Struct_1410e4660_megaPage layout");
}

namespace {
// Struct_1410e4800_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4800_unk00 {
    unsigned char _pad_0[0x8];
    long long right;  // 08  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::BlockPage::pRight)
};
static_assert(sizeof(Struct_1410e4800_unk00) == 0x10, "Struct_1410e4800_unk00 layout");
}

namespace {
struct Struct_1410e3b80_next;
}
namespace {
// Struct_1410e3b80_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3b80_head {
    unsigned char _pad_0[0x10];
    Struct_1410e3b80_next* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e3b80_head) == 0x18, "Struct_1410e3b80_head layout");
}

namespace {
// Struct_1410e3b80_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3b80_next {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* successor;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e3b80_next) == 0x20, "Struct_1410e3b80_next layout");
}

namespace {
struct Struct_1410e3450_batchBase;
}

// Opaque_1410e3050_commitCur: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e3050_commitCur;

// Opaque_1410e3b80_bins: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e3b80_bins;

namespace {
// Struct_1410e2300_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e2300_cur {
    unsigned long long prev;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned short totalElem;               // 18  src: GUESS (medium)
    unsigned short freeElem;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e2300_cur) == 0x20, "Struct_1410e2300_cur layout");
}

namespace {
// Struct_1410e3450_batchBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3450_batchBase {
    Struct_1410e3450_batchBase* unk00;  // 00
};
static_assert(sizeof(Struct_1410e3450_batchBase) == 0x8, "Struct_1410e3450_batchBase layout");
}

extern "C" char bhkThreadMemorySource_MergeBlocksAdjacentToUpwards(bhkThreadMemorySource* self, u64* block);  // 1410e3f70
namespace {
struct CsGuard {
    CRITICAL_SECTION* p;
    ~CsGuard() {
        if (p) LeaveCriticalSection(p);
    }
};
}
typedef unsigned long long u64;
extern "C" u64* MemoryHeap_FindBestFitNode(u64* tree, u64 size);  // 140ced810
extern "C" void HeapBlock_InitAsFree(u64* p, u64 size);  // 140ced2b0
extern "C" void bhkThreadMemorySource_RemoveFreeBlock(bhkThreadMemorySource* self, char* block, long long n);  // 1410e3c20
extern "C" char bhkThreadMemorySource_AddFreeBlock(bhkThreadMemorySource* self, void* block__p, size_t size);  // 1410e3b80
extern "C" unsigned int sub_140ced290(char* a, char* b);
namespace {
__forceinline u64* findFree(bhkThreadMemorySource* self /* src: GUESS (high) */,
                            int reqSize /* src: GUESS (high) */) {
    u64 size = (u64)(long long)reqSize;  // src: GUESS (medium) requested bytes as 64-bit
    u64* found = 0;  // src: GUESS (medium) best candidate so far
    u64 bin = (size + 0xf) >> 4;  // src: GUESS (medium) small-bin index (16-byte granules)
    if ((int)bin < 0x29) {
        long long i = (int)bin;  // src: GUESS (low) bin scan counter
        u64** bucket = &((u64**)self->lists)[(int)bin];  // src: GUESS (low)
        do {
            found = *bucket++;
            ++i;
            if (found)
                return found;
        } while (i < 0x29);
    }
    unsigned long msb = 0;  // src: GUESS (medium) log2 class for the tree search
    _BitScanReverse(&msb, (size + 0x3ff) >> 0xa);
    long long offset = 8 * (long long)(int)msb;  // src: GUESS (low) byte offset into largeFreeTrees
    u64* tree;  // src: GUESS (medium) tree root that fits the request
    do {
        tree = MemoryHeap_FindBestFitNode(*(u64**)(offset + (char*)self->largeFreeTrees), size);
        if (tree)
            goto haveTree;  // src: GUESS (low)
        offset += 8;
    } while (offset < 0x100);
    return found;
haveTree:
    u64* node = tree;  // src: GUESS (low) walk over the matching tree
    do {
        u64* candidate = node;  // src: GUESS (low) block kept if it ranks best
        int delta = (int)(u64)node - *(int*)&self->blockStart;  // src: GUESS (low) offset from blockStart
        if (node == tree)
            ++delta;
        u64 header = *node;  // src: GUESS (low) chunk header word
        node = (u64*)*(u64*)&((HeapBlock*)node)->nextFree;
        int adjusted = (header & 0x2000000000000000ULL) ? delta + 1 : delta;  // src: GUESS (low) rank key
        if ((unsigned)adjusted >= 0xffffffffu)
            candidate = found;
        found = candidate;
    } while (node);
    return found;
}
}
namespace {
// Struct_1410e3450_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e3450_node {
    void* left;                         // 00  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::BlockPage::pLeft)
    void* right;                        // 08  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::pRight)
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e3450_node) == 0x20, "Struct_1410e3450_node layout");
}
namespace {
// Struct_1410e3450_slab: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e3450_slab {
    void* pageList;                     // 00  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::Row::pPageList)
    void* unk08;                        // 08
    int totalFreeBlocks;                // 10  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::Row::iTotalFreeBlocks)
    int unk14;                          // 14
    int unk18;                          // 18
    int elemSize;                       // 1C  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::Row::iElemSize)
};
static_assert(sizeof(Struct_1410e3450_slab) == 0x20, "Struct_1410e3450_slab layout");
}
extern "C" void* bhkThreadMemorySource_AllocBlockPage(bhkThreadMemorySource* self, void** out, unsigned char flag);  // 1410e4350
namespace {
// Struct_1410e3660_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e3660_block {
    unsigned long long blockHeader;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    Struct_1410e3660_block* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e3660_block) == 0x20, "Struct_1410e3660_block layout");
}
extern "C" void bhkThreadMemorySource_BaseRowBlockFree(bhkThreadMemorySource* a, void* b, void* c);  // 1410e3910
namespace {
struct CSGuard {
    CRITICAL_SECTION* p;  // src: GUESS (medium)
    ~CSGuard() {
        if (p)
            LeaveCriticalSection(p);
    }
};
}
namespace {
// Struct_1410e3b80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e3b80_node {
    unsigned char _pad_0[0x10];
    unsigned long long next;           // 10  src: GUESS (low)
    unsigned long long successor;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e3b80_node) == 0x20, "Struct_1410e3b80_node layout");
}
struct N;
extern "C" char HeapBlockFreeHead_TreeInsert(N** treeRoot /* src: GUESS (low) */, N* node /* src: GUESS (low) */);  // 140ced2f0
extern "C" u64 HeapBlockFreeHead_TreeRemove(u64* block);  // 140ced5d0
namespace {
__forceinline void unlinkFree(bhkThreadMemorySource* self /* src: GUESS (high) */, u64* node /* src: GUESS (medium) */, int sz) {
    u64 bucket = (u64)((long long)sz + 0xf) >> 4;  // src: GUESS (medium) size class index
    if ((int)bucket >= 0x29) {
        HeapBlockFreeHead_TreeRemove(node);
    } else {
        u64** slot = &((u64**)self->lists)[(int)bucket];  // src: GUESS (medium) bucket slot
        if (*slot == node)
            *slot = (u64*)*(u64*)&((Struct_AbstractHeap_blockTail*)node)->unk18;
        Struct_1410e2300_unlinkFree_prev* prev = (Struct_1410e2300_unlinkFree_prev*)*(u64*)&((Struct_AbstractHeap_blockTail*)node)->unk10;  // src: GUESS (medium) back link
        Struct_1410e2300_unlinkFree_next* next = (Struct_1410e2300_unlinkFree_next*)*(u64*)&((Struct_AbstractHeap_blockTail*)node)->unk18;  // src: GUESS (medium) forward link
        if (prev)
            prev->next = (u64)next;
        if (next)
            next->prev = (u64)prev;
        *(u64*)&((Struct_AbstractHeap_blockTail*)node)->unk10 = 0;
        *(u64*)&((Struct_AbstractHeap_blockTail*)node)->unk18 = 0;
    }
    --self->totalFreeBlocks;
    --self->totalBlocks;
}
}
namespace {
// Struct_1410e4800_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e4800_list {
    long long pageList;                 // 00  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::Row::pPageList)
    long long currentPage;                    // 08  src: GUESS (low)
    int totalElemCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int pageBytes;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e4800_list) == 0x20, "Struct_1410e4800_list layout");
}
namespace {
// Struct_1410e4800_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e4800_node {
    long long left;                    // 00  src: GUESS (medium)
    long long right;                    // 08  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::BlockPage::pRight)
    unsigned char _pad_10[0x8];
    unsigned short totalElem;           // 18  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::usTotalElem)
    unsigned short freeElem;            // 1A  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::BlockPage::usFreeElem)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e4800_node) == 0x20, "Struct_1410e4800_node layout");
}
namespace {
// Struct_1410e3910_unlinkPage_pg: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e3910_unlinkPage_pg {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e3910_unlinkPage_pg) == 0x10, "Struct_1410e3910_unlinkPage_pg layout");
}
namespace {
struct Struct_1410e3910_block;
struct Struct_1410e3910_pageDesc;
}
namespace {
// Struct_1410e3910_pageDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3910_pageDesc {
    Struct_1410e3910_pageDesc* prev;   // 00  src: GUESS (medium)
    Struct_1410e3910_pageDesc* next;   // 08  src: GUESS (medium)
    Struct_1410e3910_block* freeList;      // 10  src: GUESS (medium)
    unsigned short capacity;               // 18  src: GUESS (medium)
    unsigned short pageFreeCount;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e3910_pageDesc) == 0x20, "Struct_1410e3910_pageDesc layout");
}
namespace {
// Struct_1410e3910_sizeClass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3910_sizeClass {
    Struct_1410e3910_pageDesc* head;   // 00  src: GUESS (medium)
    Struct_1410e3910_pageDesc* current;   // 08  src: GUESS (low)
    int freeCount;                          // 10  src: GUESS (low)
    int usedCount;                          // 14  src: GUESS (medium)
    int totalBytes;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e3910_sizeClass) == 0x20, "Struct_1410e3910_sizeClass layout");
}
// sub_1410e4660 = bhkThreadMemorySource::FreeBlockPage
namespace {
// Removes a page from the circular ring whose head is list[0]; list[1] caches the tail.
__forceinline void unlinkPage(char** list /* src: GUESS (high) */, Struct_1410e3910_unlinkPage_pg* pg /* src: GUESS (high) */) {
    char* next = pg->next;
    if (next == (char*)pg) {
        list[0] = 0;
        list[1] = 0;
    } else {
        if ((char*)pg == list[1])
            list[1] = 0;
        if ((char*)pg == list[0])
            list[0] = next;
        *(char**)next = *(char**)pg;
        ((Struct_unlinkPage_pg*)(*(char**)pg))->unk08 = next;
    }
}
}

// sub_1410e2300  name: bhkThreadMemorySource::AttemptMergeAndDecommit  // src: FO4_PDB (?AttemptMergeAndDecommit@bhkThreadMemorySource@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 9.2)
// Locked sweep of per-entry node lists, second table pass, then leave the CS.
void bhkThreadMemorySource::AttemptMergeAndDecommit() {
    SKD_FN(1410e2300);
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (high)
    CsGuard csGuard = {cs};  // src: GUESS (medium) (RAII leave on every exit path)
    EnterCriticalSection((LPCRITICAL_SECTION)(&this->lock));
    int remainingRows = this->usedRows;  // src: GUESS (medium)
    for (Struct_1410e2300_row* row = (Struct_1410e2300_row*)this->rows; remainingRows; ++row) {  // src: GUESS (medium) (row record is 0x20 bytes)
        --remainingRows;
        unsigned long long* head = *(unsigned long long**)row;  // src: GUESS (medium)
        if (*(unsigned long long*)row) {
            unsigned long long* node = *(unsigned long long**)row;  // src: GUESS (medium)
            do {
                unsigned long long* cur = node;  // src: GUESS (medium)
                if (*((unsigned short*)node + 0xD) == *((unsigned short*)node + 0xC)) {
                    Struct_1410e2300_cur* victim = (Struct_1410e2300_cur*)node;  // src: GUESS (medium)
                    unsigned long long* prev = (unsigned long long*)*node;  // src: GUESS (low)
                    unsigned long long* next;  // src: GUESS (low)
                    if (node == prev) {
                        node = nullptr;
                        next = (unsigned long long*)victim->next;
                    } else {
                        next = (unsigned long long*)((Struct_1410e2300_cur*)node)->next;
                        node = next;
                        if (cur != head)
                            prev = head;
                        head = prev;
                    }
                    if (next == (unsigned long long*)victim) {
                        *(unsigned long long**)row = nullptr;
                        row->currentPage = nullptr;
                    } else {
                        if ((unsigned long long*)victim == (unsigned long long*)row->currentPage)
                            row->currentPage = nullptr;
                        if ((unsigned long long*)victim == *(unsigned long long**)row)
                            *(unsigned long long**)row = next;
                        *next = victim->prev;
                        ((Struct_1410e2300_unk00*)victim->prev)->next = (unsigned long long)next;
                    }
                    victim->next = 0;
                    victim->prev = 0;
                    row->totalElemCount -= victim->totalElem;
                    row->pageBytes -= 0x2000;
                    // return the victim block to its mega page, base = 2 MiB-aligned block start
                    this->FreeBlockPage((char*)victim, (char*)((unsigned long long)this->allocBase +
                                                               (((unsigned long long)cur - (unsigned long long)this->allocBase) & 0xFFFFFFFFFFE00000ULL)));
                } else {
                    node = (unsigned long long*)((Struct_1410e2300_node*)node)->next;
                }
            } while (node && node != head);
        }
    }
    char* block;  // src: GUESS (medium)
    unsigned long long header;  // src: GUESS (medium)
    for (block = (char*)this->firstBlock; block != (char*)this->lastBlock;
         block = block + (header & 0x1FFFFFFFFFFFFFFFULL) + 0x20) {
        header = *(unsigned long long*)block;
        if ((header & 0x4000000000000000ULL) != 0) {
            bhkThreadMemorySource_MergeBlocksAdjacentToUpwards(this, (u64*)block);
            header = *(unsigned long long*)block;
        }
    }
    this->CleanEndBlocks();
}

// sub_1410e2da0  name: bhkThreadMemorySource::RequestHeapBlock  // src: FO4_PDB (?RequestHeapBlock@bhkThreadMemorySource@@AEAAPEAVHeapBlock@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.7)
// sub_1410e2da0: large-block allocator best-fit search -- first non-empty small bucket (self->lists, 0x29 x 16-byte
// classes) at or above the request; otherwise scans the size-class trees (self->largeFreeTrees) via sub_140ced810 and walks the
// found chunk's sibling chain.
unsigned long long* bhkThreadMemorySource::RequestHeapBlock(int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e2da0);
    u64 requestSize = (u64)(long long)numBytes;  // src: GUESS (medium)
    u64* bestFit = 0;  // src: GUESS (medium)
    u64 bucketIndex = (requestSize + 0xf) >> 4;  // src: GUESS (medium)
    if ((int)bucketIndex < 0x29) {
        s64 bucketCount = (int)bucketIndex;  // src: GUESS (low)
        u64** bucketSlot = (u64**)(&((unsigned long long*)this->lists)[(long long)(int)bucketIndex]);  // src: GUESS (low)
        do {
            bestFit = *bucketSlot++;
            ++bucketCount;
            if (bestFit)
                return bestFit;  // src: GUESS (low)
        } while (bucketCount < 0x29);
    }
    unsigned long treeBit = 0;  // src: GUESS (low)
    _BitScanReverse(&treeBit, (requestSize + 0x3ff) >> 0xa);
    long long treeOffset = 8 * (long long)(int)treeBit;  // src: GUESS (low)
    u64* foundChunk;  // src: GUESS (low)
    do {
        foundChunk = MemoryHeap_FindBestFitNode(*(u64**)(treeOffset + (char*)this->largeFreeTrees), requestSize);
        if (foundChunk)
            goto found;
        treeOffset += 8;
    } while (treeOffset < 0x100);
    return bestFit;  // src: GUESS (low)
found:
    u64* node = foundChunk;  // src: GUESS (medium)
    do {
        u64* candidate = node;  // src: GUESS (medium)
        int sizeDelta = (int)(u64)node - *(int*)&this->blockStart;  // src: GUESS (low)
        if (node == foundChunk)
            ++sizeDelta;
        u64 nodeHeader = *node;  // src: GUESS (low)
        node = (u64*)node[3];
        int adjustedDelta = (nodeHeader & 0x2000000000000000ULL) ? sizeDelta + 1 : sizeDelta;  // src: GUESS (low)
        if ((unsigned)adjustedDelta >= 0xffffffffu)
            candidate = bestFit;
        bestFit = candidate;
    } while (node);
    return bestFit;  // src: GUESS (low)
}

// sub_1410e2ea0  name: bhkThreadMemorySource::TryUseBlockForAllocation  // src: FO4_PDB (bhkThreadMemorySource::TryUseBlockForAllocation, Diaphora partial match (Same rare MD Index, ratio 0.785), agrees with candidate rank 1)
char bhkThreadMemorySource::TryUseBlockForAllocation(char* block /* src: GUESS (high) */, uint64_t oldSize /* src: GUESS (low) */, int extraBytes /* src: GUESS (low) */) {
    SKD_FN(1410e2ea0);
    long long blockSize = *(int*)block;  // src: GUESS (medium) block header size field
    uint64_t maxSize = oldSize;  // src: GUESS (low)
    if ((uint64_t)blockSize > oldSize)
        maxSize = blockSize;
    uint64_t tailSize = maxSize - oldSize;  // src: GUESS (low)
    char result = 0;  // src: GUESS (medium)
    bhkThreadMemorySource_RemoveFreeBlock(this, block, blockSize);
    if ((uint64_t)(uint32_t)tailSize < (uint64_t)(int64_t)extraBytes + 0x20) {
        result = this->TryCommitPages((HeapBlock*)block);
        if (result)
            return result;
        bhkThreadMemorySource_AddFreeBlock(this, block, blockSize);
        return result;
    }
    Struct_1410e2ea0_payload* payload = (Struct_1410e2ea0_payload*)(block + oldSize + 0x20);  // src: GUESS (medium) split-off free block
    long long payloadSize = tailSize - 0x20;  // src: GUESS (medium)
    uint64_t flagBit = *(u64*)block & 0x2000000000000000ULL;  // src: GUESS (medium) header flag bit
    if (flagBit) {
        // lazily commit pages backing the block before touching the header
        u64* commitLimit = (u64*)&payload->unk80;  // src: GUESS (medium)
        if ((uint64_t)(block + blockSize + 0x20) < (uint64_t)&payload->unk80)
            commitLimit = (u64*)(block + blockSize + 0x20);
        uint64_t commitTop = ((uint64_t)commitLimit + 0x3FFFF) & 0xFFFFFFFFFFFC0000ULL;  // src: GUESS (low)
        if (VirtualAlloc((LPVOID)((uint64_t)block & 0xFFFFFFFFFFFC0000ULL),
                         commitTop - ((uint64_t)block & 0xFFFFFFFFFFFC0000ULL),
                         0x1000, 4)) {
            uint64_t nextFlag = 0;  // src: GUESS (low)
            *(u64*)block &= ~0x2000000000000000ULL;
            payloadSize = tailSize - 0x20;
            if (commitTop != (uint64_t)((char*)payload + tailSize))
                nextFlag = flagBit;
            flagBit = nextFlag;
        } else {
            bhkThreadMemorySource_AddFreeBlock(this, block, blockSize);
            return result;
        }
    }
    HeapBlock_InitAsFree((u64*)(block + oldSize + 0x20), payloadSize);
    uint64_t newHeader = flagBit | (u64)payload->header;  // src: GUESS (medium)
    ((Struct_bhkThreadMemorySource_payload*)payload)->unk08 = (u64)block;
    payload->header = newHeader;
    // relink into the block list: update tail pointer or the next block's back link
    if ((uint64_t)block == (u64)this->lastBlock)
        *(u64*)&this->lastBlock = (u64)payload;
    else
        *(u64*)&((Struct_1410e2ea0_payload_b*)((char*)payload + (newHeader & 0x1FFFFFFFFFFFFFFFULL)))->prevBlock = (u64)payload;
    this->AddFreeBlock(block + oldSize + 0x20, (long long)(tailSize - 0x20));
    ++this->totalBlocks;
    *(u64*)block &= 0xE000000000000000ULL;
    *(u64*)block |= oldSize;
    bhkThreadMemorySource_MergeBlocksAdjacentToUpwards(this, (u64*)(block + oldSize + 0x20));
    if (this->allowDecommits)
        this->DecommitPages((unsigned long long*)(block + oldSize + 0x20));
    this->CleanEndBlocks();
    return 1;
}

// sub_1410e3050  name: bhkThreadMemorySource::ExtendUsedSpace  // src: FO4_PDB (?ExtendUsedSpace@bhkThreadMemorySource@@AEAAPEAVHeapBlock@@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 12.5)
// sub_1410e3050: bump allocator over VirtualAlloc'd region chain (size a2 + 0x20 header), links new block at a1+0x68.
unsigned long long* bhkThreadMemorySource::ExtendUsedSpace(unsigned long long numBytes /* src: GUESS (medium) */) {
    SKD_FN(1410e3050);
    HeapBlock* block;  // src: GUESS (medium) [retyped block -> HeapBlock: GUESS (confidence: low), read off the code]
    char useLastBlock;  // src: GUESS (medium)
    char* newEnd;  // src: GUESS (medium)
    char* commitCur;  // src: GUESS (medium)
    SIZE_T commitBytes;  // src: GUESS (medium)
    char* newCommitEnd;  // src: GUESS (medium)

    // Reuse the last block if its top flag bit is set, otherwise bump from allocEnd.
    block = this->lastBlock;
    if (block && (block->memSize & 0x4000000000000000ULL) != 0) {
        useLastBlock = 1;
    } else {
        block = (HeapBlock*)this->allocEnd;
        useLastBlock = 0;
    }
    newEnd = (char*)block + numBytes + 0x20;
    if ((unsigned long long)newEnd > (unsigned long long)this->blockPageCommit)
        return nullptr;
    commitCur = this->commitEnd;
    if ((unsigned long long)newEnd > (unsigned long long)commitCur) {
        int commitDelta /* src: GUESS (medium) */ = (int)(unsigned long long)newEnd - (int)(unsigned long long)commitCur + 0x3FFFF;
        commitBytes = (long long)commitDelta & -0x40000LL;
        newCommitEnd = commitCur + commitBytes;
        if ((unsigned long long)newCommitEnd > (unsigned long long)this->addressSpaceEnd || !VirtualAlloc(commitCur, commitBytes, 0x1000, 4))
            return nullptr;
        this->commitEnd = newCommitEnd;
    }
    this->allocEnd = newEnd;
    if (block) {
        if (!this->firstBlock)
            this->firstBlock = block;
        if (!useLastBlock) {
            sub_140ced290((char*)block, (char*)numBytes);  // src: GUESS (low)
            block->previous = (HeapBlock*)*(unsigned long long*)&this->lastBlock;
            ++this->totalBlocks;
            this->lastBlock = block;
            return (unsigned long long*)block;  // src: GUESS (low)
        }
        if (this->TryCommitPages(block)) {
            ((void (*)(bhkThreadMemorySource* a, unsigned long long* b, unsigned long long c))bhkThreadMemorySource_RemoveFreeBlock)(this, (unsigned long long*)block, block->memSize & 0x1FFFFFFFFFFFFFFFULL);  // src: GUESS (low)
            block->memSize = numBytes | (block->memSize & 0xE000000000000000ULL);
            return (unsigned long long*)block;  // src: GUESS (low)
        }
        return nullptr;
    }
    return (unsigned long long*)block;  // src: GUESS (low)
}

// sub_1410e31d0  name: bhkThreadMemorySource::AllocLargeBlock  // src: GUESS (confidence: medium) (best-fit search of free trees, extends top chunk or bump pointer, VirtualAlloc granules, returns pay)
// sub_1410e31d0: large-block allocator alloc -- best-fit search of the free buckets/trees (inlined copy of
// sub_1410e2da0) and split via sub_1410e2ea0; otherwise extends the top chunk (a1+0x68) or the bump pointer
// (a1+0x88), VirtualAlloc-committing 256KB granules up to the reserve end; returns the payload (chunk + 0x20)
// and stores the chunk size in *a3.
unsigned long long* bhkThreadMemorySource::AllocLargeBlock(unsigned long long size /* src: GUESS (high) */, unsigned* outChunkSize /* src: GUESS (high) */) {
    SKD_FN(1410e31d0);
    u64* chunk = findFree(this, size);  // src: GUESS (medium) chunk being returned
    if (chunk && this->TryUseBlockForAllocation((char*)chunk, size, 0x40))
        goto done;
    {
        u64* top = (u64*)this->lastBlock;  // src: GUESS (medium) top chunk, else bump pointer
        chunk = 0;
        bool topIsLast;  // src: GUESS (medium) true when taken from lastBlock
        if (top && ((*top >> 0x3e) & 1)) {
            topIsLast = true;
        } else {
            top = (u64*)this->allocEnd;
            topIsLast = false;
        }
        char* newEnd = (char*)top + size + 0x20;  // src: GUESS (medium) end of the new chunk
        if (newEnd <= this->blockPageCommit) {
            char* commit = this->commitEnd;  // src: GUESS (low)
            if (newEnd > commit) {
                // grow the commit in 256KB granules
                SIZE_T commitSize = (long long)(int)((int)(u64)newEnd - (int)(u64)commit + 0x3ffff) & ~(long long)0x3ffff;  // src: GUESS (medium) granule-rounded size
                char* newCommitEnd = commit + commitSize;  // src: GUESS (medium) new commit end
                if (newCommitEnd > this->addressSpaceEnd || !VirtualAlloc(commit, commitSize, 0x1000u, 4u))
                    goto done;
                this->commitEnd = newCommitEnd;
            }
            this->allocEnd = newEnd;
            chunk = top;
            if (top) {
                if (!this->firstBlock)
                    this->firstBlock = (HeapBlock*)top;
                if (topIsLast) {
                    if (this->TryCommitPages((HeapBlock*)top)) {
                        ((void (*)(bhkThreadMemorySource* a1, u64* chunk, long long size))bhkThreadMemorySource_RemoveFreeBlock)(this, top, *top & 0x1fffffffffffffffULL);
                        *top = (*top & 0xe000000000000000ULL) | size;
                    } else {
                        chunk = 0;
                    }
                } else {
                    ((void (*)(u64* chunk, u64 size))sub_140ced290)(top, size);
                    *(u64*)&((HeapBlock*)top)->previous = (u64)this->lastBlock;
                    ++this->totalBlocks;
                    this->lastBlock = (HeapBlock*)top;
                }
            }
        }
    }
done:
    if (!chunk)
        return 0;
    *chunk &= ~0x4000000000000000ULL;
    u64 chunkSize = *chunk;  // src: GUESS (medium) chunk size from header
    *outChunkSize = chunkSize;
    *(unsigned*)&this->totalAllocated += (unsigned)chunkSize;
    return chunk + 4;
}

namespace {
// one page of blocks and the row that holds the pages of one block size  // src: FO4_PDB (bhkThreadMemorySource::BlockPage, ::Row)
struct Page_1410e3450 {
    Page_1410e3450* left;       // 00
    Page_1410e3450* right;      // 08
    void* freeList;             // 10
    unsigned short totalBlocks; // 18
    unsigned short freeBlocks;  // 1A
};
struct Row_1410e3450 {
    Page_1410e3450* pageList;  // 00
    Page_1410e3450* currPage;  // 08
    int totalFreeBlocks;       // 10
    int unk14;                 // 14
    int unk18;                 // 18
    int elemSize;              // 1C
};
// Puts a page at the end of the ring of its row; the first page becomes the head.
inline void AddPageToRow_1410e3450(Row_1410e3450& row, Page_1410e3450* page) {
    if (row.pageList) {
        page->right = row.pageList;
        page->left = row.pageList->left;
        row.pageList->left->right = page;
        row.pageList->left = page;
    } else {
        page->right = page;
        page->left = page;
        row.pageList = page;
    }
}
// Chains the blocks of a new page and makes it the current page of its row.
inline void BuildFreeList_1410e3450(Row_1410e3450& row, Page_1410e3450* page, char* buffer) {
    void* freeList = nullptr;
    unsigned short count = 0;
    int remaining = 0x2000;
    while (remaining >= row.elemSize) {
        *(void**)buffer = freeList;
        freeList = buffer;
        remaining -= row.elemSize;
        buffer += row.elemSize;
        ++count;
    }
    page->freeList = freeList;
    page->freeBlocks = count;
    page->totalBlocks = count;
    row.currPage = page;
    row.pageList = page;
    row.totalFreeBlocks += count;
}
}

// sub_1410e3450  name: bhkThreadMemorySource::BaseRowBlockAllocate  // src: FO4_PDB (bhkThreadMemorySource::BaseRowBlockAllocate, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.931), agrees with candidate rank 1)
// Pops a node from a slab free-list (refilling via sub_1410e4350 when empty); updates counters and list links.
// body: MUDCRAB (bshavok/bhkThreadMemorySource_10e3450.cpp)
void* bhkThreadMemorySource::BaseRowBlockAllocate(void* slab__p, int* outNodeSize /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1410e3450);
    Row_1410e3450* slab /* src: GUESS (medium) */ = (Row_1410e3450*)slab__p;
    void* result /* src: GUESS (medium) */ = nullptr;
    Page_1410e3450* node;  // src: GUESS (medium)
    if (slab->totalFreeBlocks) {
        node = slab->currPage;
        if (!node) {
            Page_1410e3450* listHead = slab->pageList;  // src: GUESS (medium)
            node = listHead;
            for (Page_1410e3450* cur /* src: GUESS (medium) */ = listHead->right; cur != listHead; cur = cur->right) {
                if (!cur->freeBlocks) break;
                if (cur->freeBlocks < node->freeBlocks || (cur->freeBlocks == node->freeBlocks && cur > node)) node = cur;
            }
        }
    } else {
        char* pbuffer /* name src: FO4_PDB */ = nullptr;
        node = (Page_1410e3450*)bhkThreadMemorySource_AllocBlockPage(this, (void**)&pbuffer, flag);
        if (node) {
            slab->unk18 += 0x2000;
            if (slab->pageList) {
                node->right = slab->pageList;
                node->left = slab->pageList->left;
                slab->pageList->left->right = node;
                slab->pageList->left = node;  // insert before the head
            } else {
                node->left = node;
                node->right = node;
            }
            BuildFreeList_1410e3450(*slab, node, pbuffer);
        }
    }
    if (node) {
        result = node->freeList;
        node->freeList = *(void**)result;
        --node->freeBlocks;
        --slab->totalFreeBlocks;
        ++slab->unk14;
        *outNodeSize = slab->elemSize;
        if (node->freeBlocks == 0) {
            Page_1410e3450* next = node->right;  // src: GUESS (medium)
            if (next == node) {
                slab->pageList = nullptr;
                slab->currPage = nullptr;
            } else {
                if (node == slab->currPage) slab->currPage = nullptr;
                if (node == slab->pageList) slab->pageList = next;
                next->left = node->left;
                node->left->right = next;
            }
            node->right = nullptr;
            node->left = nullptr;
            AddPageToRow_1410e3450(*slab, node);
        } else {
            slab->currPage = node;
        }
    }
    return result;
}

namespace {
// the fixed size row at an index of the row table
void* RowAt_1410e3660(void* rows, unsigned short index) {
    return &((Struct_bhkThreadMemorySource_rows_el*)rows)[index];
}
}

// sub_1410e3660  name: bhkThreadMemorySource::BaseBlockAllocate  // src: FO4_PDB (bhkThreadMemorySource::BaseBlockAllocate, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.887), agrees with candidate rank 1)
// Allocator dispatch by size class: small rows and free lists first, then the large bucket row, then AllocLargeBlock.
// body: MUDCRAB (unmapped/support/Arena_10e3660.cpp)
unsigned long long* bhkThreadMemorySource::BaseBlockAllocate(size_t numBytes /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */) {
    SKD_FN(1410e3660);
    int rowCount = (int)((numBytes + 0xF) >> 4);  // src: GUESS (medium) 16-byte granule index
    unsigned long long* result = 0;
    if (rowCount < 0x29) {
        result = (unsigned long long*)this->BaseRowBlockAllocate(
            RowAt_1410e3660(this->rows, ((unsigned short*)this->smallRowIndexes)[rowCount]), (int*)outSize, 0);
        if (!result) {
            Struct_1410e3660_block* block = 0;  // src: GUESS (medium) candidate free block
            int sizeClass = rowCount;  // src: GUESS (medium) small size class index
            do {
                block = (Struct_1410e3660_block*)this->lists[sizeClass++];
                while (block && (block->blockHeader & 0x2000000000000000ULL) != 0)
                    block = block->next;
                if (block)
                    break;
            } while (sizeClass < 0x29);
            if (block && this->TryUseBlockForAllocation((char*)block, numBytes, 0x40)) {
                block->blockHeader &= ~0x4000000000000000ULL;
                unsigned long long blockHeader = block->blockHeader;  // src: GUESS (medium) header word of block
                *outSize = (unsigned int)blockHeader;
                this->totalAllocated += (int)blockHeader;
                result = (unsigned long long*)block + 4;
            } else {
                result = (unsigned long long*)this->BaseRowBlockAllocate(
                    RowAt_1410e3660(this->rows, ((unsigned short*)this->smallRowIndexes)[rowCount]), (int*)outSize, 1);
            }
        }
    } else {
        int bin = (int)((numBytes - 1) >> 10);  // src: GUESS (medium) large bucket index
        if (bin < 8) {
            if ((unsigned int)numBytes == 0x400 || (unsigned int)numBytes == 0x800 ||
                (unsigned int)numBytes == 0x1000 || (unsigned int)numBytes == 0x2000) {
                result = (unsigned long long*)this->BaseRowBlockAllocate(
                    RowAt_1410e3660(this->rows, ((unsigned short*)this->largeRowIndexes)[bin]), (int*)outSize, 0);
            } else {
                result = this->AllocLargeBlock(numBytes, outSize);
            }
        }
    }
    if (!result)
        result = this->AllocLargeBlock(numBytes, outSize);
    return result;
}

// sub_1410e37d0  name: bhkThreadMemorySource::BaseAllocate  // src: FO4_PDB (bhkThreadMemorySource::BaseAllocate, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// Locked wrapper: EnterCriticalSection(this+0x10); r = sub_1410e3660(this, align16(size), a3); LeaveCriticalSection; return r.
void* bhkThreadMemorySource::BaseAllocate(size_t numBytes /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */) {
    SKD_FN(1410e37d0);
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&this->lock;  // lock is at +0x10 (src: GUESS (low))
    try {
        EnterCriticalSection(cs);
        void* result = this->BaseBlockAllocate((numBytes + 0xF) & ~0xFULL, (unsigned int*)extraArg);  // src: GUESS (medium)
        void* retval = result;  // src: GUESS (medium)
        if (cs) {
            LeaveCriticalSection(cs);
            return retval;  // src: GUESS (low)
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1410e3850  name: bhkThreadMemorySource::BaseNonRowBlockFree  // src: FO4_PDB (bhkThreadMemorySource::BaseNonRowBlockFree, callgraph sim 0.93)
// Releases a heap block: flags header, updates counters, optionally VirtualFree's aligned interior, then tail-calls sub_1410e4100.
void bhkThreadMemorySource::BaseNonRowBlockFree(char* block /* src: GUESS (medium) */) {
    SKD_FN(1410e3850);
    int blockSize = ((Struct_1410e3850_block*)block)[-1].blockSize;  // src: GUESS (medium)
    unsigned long long* header = (unsigned long long*)(block - 0x20);  // src: GUESS (medium)
    // Bit 62 of the header marks the block as free.
    *header |= 0x4000000000000000ULL;
    this->AddFreeBlock(header, blockSize);
    this->totalAllocated -= blockSize;
    if (*((char*)&this->allowDecommits)) {
        // Decommit only the whole pages strictly inside the block.
        u64* alignedBlock = this->MergeBlocksAdjacentTo(header);  // src: GUESS (medium)
        unsigned long long alignStart = ((unsigned long long)alignedBlock + 0x4003F) & 0xFFFFFFFFFFFC0000ULL;  // src: GUESS (medium)
        unsigned long long alignEnd = ((unsigned long long)alignedBlock + (*alignedBlock & 0x1FFFFFFFFFFFFFFFULL) + 0x20) & 0xFFFFFFFFFFFC0000ULL;  // src: GUESS (medium)
        if (alignStart < alignEnd) {
            // 0x4000 is MEM_DECOMMIT.
            VirtualFree((void*)alignStart, alignEnd - alignStart, 0x4000);
            // Bit 61 records that the interior was decommitted.
            *alignedBlock |= 0x2000000000000000ULL;
        }
    } else {
        this->MergeBlocksAdjacentTo(header);
    }
    this->CleanEndBlocks();
}

// sub_1410e3ab0  name: bhkThreadMemorySource::BaseFree  // src: FO4_PDB (bhkThreadMemorySource::BaseFree, Diaphora partial match (Local affinity, ratio 0.807), agrees with candidate rank 1)
// sub_1410e3ab0: lock a1+0x10, range-check a2 against a1+0x98/0xA0, dispatch to 3850 or 3910, unlock.
void bhkThreadMemorySource::BaseFree(void* ptr /* src: GUESS (low) */, size_t numBytes /* src: GUESS (medium) */) {
    SKD_FN(1410e3ab0);
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (medium)
    CSGuard lockGuard{cs};  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)(&this->lock));
    unsigned long long roundedSize = (numBytes + 0xF) & 0xFFFFFFFFFFFFFFF0ULL;  // src: GUESS (medium)
    // ptr outside the block-page range goes to the slow path (3850)
    if ((unsigned long long)ptr < (unsigned long long)this->blockPageCommit ||
        (unsigned long long)ptr >= (unsigned long long)this->addressSpaceEnd) {
        this->BaseNonRowBlockFree((char*)ptr);
    } else {
        unsigned long long granule = (roundedSize + 0xF) >> 4;  // src: GUESS (medium)
        long long rowIdx;  // src: GUESS (low)
        char* indexTable;  // src: GUESS (low)
        if ((int)granule >= 0x29) {
            rowIdx = (long long)(int)((roundedSize - 1) >> 0xA);
            indexTable = (char*)this->largeRowIndexes;
        } else {
            rowIdx = (long long)(int)granule;
            indexTable = (char*)this->smallRowIndexes;
        }
        bhkThreadMemorySource_BaseRowBlockFree(this, (void*)&((Struct_bhkThreadMemorySource_rows_el*)this->rows)[((unsigned short*)indexTable)[rowIdx]], ptr);
    }
}

// sub_1410e3b80  name: bhkThreadMemorySource::AddFreeBlock  // src: FO4_PDB (bhkThreadMemorySource::AddFreeBlock, Diaphora partial match (Local affinity, ratio 0.836), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/Owner10e3b80_10e3b80.cpp)
char bhkThreadMemorySource::AddFreeBlock(void* block__p, size_t size /* src: GUESS (high) */) {
    SKD_FN(1410e3b80);
    N* block /* src: GUESS (medium) */ = (N*)block__p;
    Struct_1410e3b80_node* node = (Struct_1410e3b80_node*)block;  // src: GUESS (medium)
    int32_t sizeClass = (int32_t)((size + 0xF) >> 4);  // src: GUESS (medium) (16-byte granules)
    node->successor = 0;
    node->next = 0;
    if (sizeClass < 0x29) {
        Struct_1410e3b80_head* head = (Struct_1410e3b80_head*)this->lists[sizeClass];  // src: GUESS (medium)
        if (head) {
            node->successor = (unsigned long long)head;
            Struct_1410e3b80_next* next = head->next;  // src: GUESS (medium)
            node->next = (unsigned long long)next;
            if (next)
                next->successor = block;
            *(N**)&head->next = block;
        }
        *(N**)&this->lists[sizeClass] = block;
        ++this->totalFreeBlocks;
        return (char)(unsigned long long)head;
    } else {
        int highBit;  // src: GUESS (medium)
        _BitScanReverse((unsigned long*)&highBit, (size + 0x3FF) >> 0xA);
        char result = HeapBlockFreeHead_TreeInsert((N**)this->largeFreeTrees + highBit, block);  // src: GUESS (medium)
        ++this->totalFreeBlocks;
        return result;
    }
}

namespace {
// free-list links of a free block: previous at 10, next at 18
struct FreeBlockLinks_1410e3c20 {
    unsigned char _pad_0[0x10];
    FreeBlockLinks_1410e3c20* previous;  // 10
    FreeBlockLinks_1410e3c20* next;      // 18
};
}

// sub_1410e3c20  name: bhkThreadMemorySource::RemoveFreeBlock  // src: FO4_PDB (bhkThreadMemorySource::RemoveFreeBlock, exact hash of the masked bytes, unique on both sides)
// body: MUDCRAB (unmapped/support/BlockFreeLists_10e3c20.cpp)
void bhkThreadMemorySource::RemoveFreeBlock(HeapBlock* block /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e3c20);
    const int bucket = (int)(((unsigned long long)(long long)numBytes + 0xF) >> 4);  // src: GUESS (medium) (16-byte size class index)
    if (bucket < 0x29) {
        HeapBlock** head = &this->lists[bucket];  // src: GUESS (medium) (bucket head slot)
        FreeBlockLinks_1410e3c20* link = (FreeBlockLinks_1410e3c20*)block;
        if (*head == block)
            *head = block->nextFree;
        FreeBlockLinks_1410e3c20* previous = link->previous;
        FreeBlockLinks_1410e3c20* next = link->next;
        if (previous)
            previous->next = next;
        if (next)
            next->previous = previous;
        link->previous = nullptr;
        link->next = nullptr;
    } else {
        // Above the small-bucket limit: hand off to the generic free path.
        HeapBlockFreeHead_TreeRemove((u64*)block);  // src: GUESS (medium) (large-free path)
    }
    --this->totalFreeBlocks;
}

// sub_1410e3ca0  name: bhkThreadMemorySource::MergeBlocksAdjacentTo  // src: FO4_PDB (bhkThreadMemorySource::MergeBlocksAdjacentTo, obj order: same position between paired neighbours, sim 0.91)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e3ca0: large-block allocator free-chunk coalesce -- merges chunk a2 with the free chunks before it
// (back links at +8) and after it (up to the top chunk a1+0x68), unlinking each from its bucket list (a1+0x50) or
// size tree (sub_140ced5d0); if anything merged, rewrites a2's size word, re-files it via sub_1410e3b80 and
// recomputes the top/bump pointers. Returns the (possibly moved) chunk start.
unsigned long long* bhkThreadMemorySource::MergeBlocksAdjacentTo(unsigned long long* chunk /* src: GUESS (high) */) {
    SKD_FN(1410e3ca0);
    u64* nextChunk = (u64*)*(unsigned long long*)&((HeapBlock*)chunk)->previous;  // src: GUESS (medium) forward neighbour
    u64* chunkHead = chunk;
    u64 headWord = *chunk;  // src: GUESS (medium) size word with flag bits
    int origSize = headWord;  // src: GUESS (medium) original size
    u64* topChunk = (u64*)this->lastBlock;  // src: GUESS (medium) top chunk
    u64* afterChunk = (u64*)((char*)chunkHead + (headWord & 0x1fffffffffffffffULL) + 0x20);  // src: GUESS (medium) chunk after
    u64 flagBit = headWord & 0x2000000000000000ULL;  // src: GUESS (low) flag bit
    int mergedSize = headWord;  // src: GUESS (medium) accumulated size
    if (nextChunk && ((*nextChunk >> 0x3e) & 1)) {
        ((void (*)(bhkThreadMemorySource* a1, u64* chunk, long long size))bhkThreadMemorySource_RemoveFreeBlock)(this, chunkHead, (long long)(int)headWord);
        u64 nextWord = *nextChunk;  // src: GUESS (low) size word of next chunk
        do {
            unlinkFree(this, nextChunk, nextWord);
            mergedSize += ((*(unsigned*)nextChunk + 0xf) & 0xfffffff0u) + 0x20;
            flagBit |= *nextChunk & 0x2000000000000000ULL;
            if (chunkHead == topChunk)
                topChunk = nextChunk;
            else
                *(u64*)&((HeapBlock*)afterChunk)->previous = (u64)nextChunk;
            chunkHead = nextChunk;
            nextChunk = (u64*)*(u64*)&((HeapBlock*)nextChunk)->previous;
            if (!nextChunk)
                break;
            nextWord = *nextChunk;
        } while ((nextWord >> 0x3e) & 1);
    }
    u64* scanChunk = afterChunk;  // src: GUESS (medium) forward scan cursor
    if (afterChunk <= topChunk) {
        u64 scanWord = *afterChunk;  // src: GUESS (low) size word while scanning
        if ((scanWord >> 0x3e) & 1) {
            if (chunkHead == chunk) {
                ((void (*)(bhkThreadMemorySource* a1, u64* chunk, long long size))bhkThreadMemorySource_RemoveFreeBlock)(this, chunkHead, origSize);
                scanWord = *afterChunk;
            }
            do {
                afterChunk = (u64*)((char*)afterChunk + (scanWord & 0x1fffffffffffffffULL) + 0x20);
                unlinkFree(this, scanChunk, scanWord);
                mergedSize += ((*(unsigned*)scanChunk + 0xf) & 0xfffffff0u) + 0x20;
                flagBit |= *scanChunk & 0x2000000000000000ULL;
                if (scanChunk == topChunk)
                    topChunk = chunkHead;
                else
                    *(u64*)&((HeapBlock*)afterChunk)->previous = (u64)chunkHead;
                scanChunk = afterChunk;
                if (afterChunk > topChunk)
                    break;
                scanWord = *afterChunk;
            } while ((scanWord >> 0x3e) & 1);
        }
    }
    if (mergedSize > origSize) {
        *chunkHead &= 0xe000000000000000ULL;
        *chunkHead |= (u64)(long long)mergedSize | (flagBit & 0x2000000000000000ULL);
        this->AddFreeBlock(chunkHead, (long long)mergedSize);
        *(u64**)&this->lastBlock = topChunk;
        this->allocEnd = (char*)topChunk + (*topChunk & 0x1fffffffffffffffULL) + 0x20;
    }
    return chunkHead;
}

// sub_1410e4100  name: bhkThreadMemorySource::CleanEndBlocks  // src: FO4_PDB (bhkThreadMemorySource::CleanEndBlocks, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.925), agrees with candidate rank 1)
// Unlinks marked nodes from the heap list at +0x68 and conditionally VirtualFree's the tail region.
// body: MUDCRAB (bshavok/bhkThreadMemorySource_10e4100.cpp)
void bhkThreadMemorySource::CleanEndBlocks() {
    SKD_FN(1410e4100);
    u64* node = (u64*)this->lastBlock;  // src: GUESS (medium) list cursor, starts at lastBlock
    u64* allocEndPtr = (u64*)this->allocEnd;  // src: GUESS (low) starts at allocEnd, reset to unlinked node

    while (node) {
        // read the header once: bit 62 marks the block for release, the low dword is the size
        u64 header = *node;
        if ((int)((header >> 0x3e) & 1) == 0)
            break;
        u64 bucket = ((u64)(long long)(int)header + 0xF) >> 4;  // src: GUESS (medium) size class index
        if ((int)bucket < 0x29) {
            u64* slot = &((u64*)this->lists)[(long long)(int)bucket];  // src: GUESS (medium) per-size-class list head slot
            Struct_1410e4100_node* cur = (Struct_1410e4100_node*)node;
            if (*slot == (u64)node)
                *slot = cur->next;
            u64 prev = cur->prev;  // src: GUESS (low)
            u64 next = cur->next;  // src: GUESS (low)
            if (prev)
                ((Struct_1410e4100_prev*)prev)->next = next;
            if (next)
                ((Struct_1410e4100_next*)next)->prev = prev;
            cur->prev = 0;
            cur->next = 0;
        } else {
            HeapBlockFreeHead_TreeRemove(node);
        }
        --this->totalFreeBlocks;
        allocEndPtr = node;
        --this->totalBlocks;
        node = (u64*)((Struct_1410e4100_node*)node)->prevBlock;
    }
    if (!node)
        this->firstBlock = 0;
    if (this->allowDecommits) {
        char* limit = (this->commitEnd <= this->blockPageCommit) ? this->commitEnd : this->blockPageCommit;
        // the distance is computed on the low halves of the addresses, only whole 256K pieces are released
        int freedBytes = (int)(((unsigned int)(u64)limit - (unsigned int)(u64)allocEndPtr) & 0xFFFC0000u);  // src: GUESS (medium) bytes to release, 256K aligned
        if (freedBytes) {
            limit -= freedBytes;
            VirtualFree(limit, (SIZE_T)(long long)freedBytes, 0x4000u);
            this->commitEnd = limit;
        }
    }
    this->lastBlock = (HeapBlock*)node;
    this->allocEnd = (char*)allocEndPtr;
}

// sub_1410e4220  name: bhkThreadMemorySource::DecommitPages  // src: FO4_PDB (bhkThreadMemorySource::DecommitPages, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// sub_1410e4220: page-align range from *blockRange and VirtualFree it if non-empty; set bit 61 in *blockRange.
long long bhkThreadMemorySource::DecommitPages(unsigned long long* blockRange /* src: GUESS (medium) */) {
    SKD_FN(1410e4220);
    (void)((void*)this);
    char* alignedBegin = (char*)(((uintptr_t)blockRange + 0x4003F) & ~(uintptr_t)0x3FFFF);  // src: GUESS (medium)
    unsigned long long size = *blockRange & 0x1FFFFFFFFFFFFFFFULL;  // src: GUESS (medium) (low 61 bits of *blockRange)
    uintptr_t alignedEnd = ((uintptr_t)blockRange + size + 0x20) & ~(uintptr_t)0x3FFFF;  // src: GUESS (medium)
    if ((uintptr_t)alignedBegin < alignedEnd) {
        VirtualFree(alignedBegin, alignedEnd - (uintptr_t)alignedBegin, 0x4000);
        *blockRange |= 0x2000000000000000ULL;  // mark the range as released
        return 0x2000000000000000LL;
    }
    return size;
}

// sub_1410e4290  name: bhkThreadMemorySource::TryCommitPages  // src: FO4_PDB (bhkThreadMemorySource::TryCommitPages, Diaphora partial match (Local affinity, ratio 0.831), agrees with candidate rank 1)
char bhkThreadMemorySource::TryCommitPages(HeapBlock* entry /* src: GUESS (low) */) {
    SKD_FN(1410e4290);
    unsigned long long value = entry->memSize;  // src: GUESS (medium)
    char result = 1;  // src: GUESS (medium)
    if (((unsigned char)(value >> 61) & 1) != 0) {
        uintptr_t rangeStart = (uintptr_t)entry & (uintptr_t)0xFFFFFFFFFFFC0000ULL;  // src: GUESS (medium)
        uintptr_t rangeEnd = ((uintptr_t)entry + (uintptr_t)(value & 0x1FFFFFFFFFFFFFFFULL) + 0x4001F)  // src: GUESS (low)
                             & (uintptr_t)0xFFFFFFFFFFFC0000ULL;  // src: GUESS (medium)
        LPVOID allocated = VirtualAlloc((LPVOID)rangeStart, rangeEnd - rangeStart, 0x1000, 4);  // src: GUESS (medium)
        if (allocated != NULL) {
            entry->memSize &= ~0x2000000000000000ULL;
        } else {
            result = 0;
        }
    }
    return result;
}

// sub_1410e4350  name: bhkThreadMemorySource::AllocBlockPage  // src: FO4_PDB (bhkThreadMemorySource::AllocBlockPage, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.990), agrees with candidate rank 1)
// sub_1410e4350: bhkThreadMemorySource large-page block allocator -- picks the fullest 2MB page with free 8KB slots
// (or VirtualAlloc-commits a new page below the reserved top when a3), pops one slot and returns its 32-byte descriptor.
char* bhkThreadMemorySource::AllocBlockPage(unsigned long long* outAddr /* src: GUESS (medium) */, bool allowCommit /* src: GUESS (medium) */) {
    SKD_FN(1410e4350);
    Struct_1410e4350_page* page;  // src: GUESS (high) -- 2MB mega-block page chosen for this allocation
    if (this->totalFreeBlockPages) {
        page = (Struct_1410e4350_page*)this->currMegaBlockPageAlloc;
        if (!page) {
            Struct_1410e4350_head* head = (Struct_1410e4350_head*)this->megaBlockPageList;  // src: GUESS (medium) -- sentinel head of the page ring
            page = (Struct_1410e4350_page*)head;
            for (Struct_1410e4350_node* node = head->next; (char*)node != (char*)head; node = node->next) {  // src: GUESS (medium) -- walks the page ring
                unsigned short freeCount = node->freeCount;  // src: GUESS (medium) -- free 8KB slots in node
                if (!freeCount)
                    break;
                unsigned short pageFreeCount = page->freeCount;  // src: GUESS (medium) -- free slots in best page so far
                if (freeCount < pageFreeCount || (freeCount == pageFreeCount && (char*)node > (char*)page))
                    page = (Struct_1410e4350_page*)node;
            }
            if (!page)
                return 0;
        }
    } else {
        if (!allowCommit)
            return 0;
        page = (Struct_1410e4350_page*)(this->blockPageCommit - 0x200000);
        if ((char*)page < this->commitEnd || !VirtualAlloc(page, 0x200000u, 0x1000u, 4u))
            return 0;
        char* oldHead = (char*)this->megaBlockPageList;  // src: GUESS (medium) -- previous ring head before insert
        this->blockPageCommit = (char*)page;
        if (oldHead) {
            page->next = oldHead;
            page->prev = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
            ((Struct_1410e4350_unk1FFFE0_b*)(((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left))->next = (char*)page;
            ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left = (char*)page;
        } else {
            page->prev = (char*)page;
            page->next = (char*)page;
            this->megaBlockPageList = page;
        }
        page->freeList = 0;
        *(unsigned*)&page->freeCount = 0xff;
        page->unk1FFFFC = 0;
        *(unsigned*)&this->totalAllocated += 0x200000;
        *(unsigned*)&this->totalFreeBlockPages += 0xff;
        if (!page)
            return 0;
    }
    char* slot = page->freeList;  // src: GUESS (medium) -- head of the page's freed-slot list
    if (slot) {
        *outAddr = (u64)page + ((((u64)slot - (u64)page - 0x1fe000) << 8) & ~(u64)0x1fff);
        page->freeList = ((Struct_1410e4350_slot*)slot)->right;
    } else {
        *outAddr = (u64)page + ((u64)page->nextSlotIndex << 0xd);
        unsigned short slotIndex = page->nextSlotIndex;  // src: GUESS (medium) -- next never-used slot index
        slot = (char*)((Struct_1410e4350_page_el*)page)[((u64)slotIndex + 0xff00)].descriptor;
        page->nextSlotIndex = slotIndex + 1;
    }
    if (--page->freeCount != 0) {
        --*(unsigned*)&this->totalFreeBlockPages;
        this->currMegaBlockPageAlloc = page;
        return slot;  // src: GUESS (low)
    }
    char* listHead = (char*)this->megaBlockPageList;  // src: GUESS (medium) -- ring head used for unlink
    if (!listHead) {
        page->next = (char*)page;
        page->prev = (char*)page;
        --*(unsigned*)&this->totalFreeBlockPages;
        this->megaBlockPageList = page;
        return slot;  // src: GUESS (low)
    }
    Struct_1410e4350_megaBlockPageList* neighbor = (Struct_1410e4350_megaBlockPageList*)page->next;  // src: GUESS (medium) -- next page in ring
    if ((char*)neighbor == (char*)page) {
        --*(unsigned*)&this->totalFreeBlockPages;
        this->currMegaBlockPageAlloc = nullptr;
        return slot;  // src: GUESS (low)
    }
    if ((char*)page == (char*)this->currMegaBlockPageAlloc)
        this->currMegaBlockPageAlloc = nullptr;
    if ((char*)page == listHead)
        this->megaBlockPageList = neighbor;
    neighbor->left = page->prev;
    ((Struct_1410e4350_unk1FFFE0*)page->prev)->next = (char*)neighbor;
    page->next = (char*)this->megaBlockPageList;
    page->prev = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
    ((Struct_1410e4350_unk1FFFE0_b*)(((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left))->next = (char*)page;
    ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left = (char*)page;
    --*(unsigned*)&this->totalFreeBlockPages;
    return slot;  // src: GUESS (low)
}

// sub_1410e4660  name: bhkThreadMemorySource::FreeBlockPage  // src: FO4_PDB (bhkThreadMemorySource::FreeBlockPage, Diaphora partial match (Same rare MD Index, ratio 0.947), agrees with candidate rank 1)
// sub_1410e4660: intrusive block-list link/unlink with VirtualFree release of 2MB blocks.
// body: MUDCRAB (unmapped/support/PagePool_10e4660.cpp)
void bhkThreadMemorySource::FreeBlockPage(char* block /* src: GUESS (medium) */, char* megaPage /* src: GUESS (medium) */) {
    SKD_FN(1410e4660);
    Struct_1410e4660_megaPage* page = (Struct_1410e4660_megaPage*)megaPage;
    // Push block onto the megaPage's intrusive list; bump its use count.
    ((Struct_1410e4350_slot*)block)->right = page->freeBlockPages;
    ++page->freePageCount;
    page->freeBlockPages = block;
    ++this->totalFreeBlockPages;
    unsigned short count = page->freePageCount;
    if (count == 1) {
        // First live block in this page: link the page into the global page list.
        Struct_1410e4350_megaBlockPageList* prevPage = (Struct_1410e4350_megaBlockPageList*)page->right;  // src: GUESS (medium)
        if ((char*)prevPage != megaPage && megaPage != (char*)this->megaBlockPageList) {
            // the list head is re-read from the object at each use
            prevPage->left = page->left;
            ((Struct_1410e4660_unk1FFFE0*)page->left)->right = (char*)prevPage;
            page->right = (char*)this->megaBlockPageList;
            page->left = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
            ((Struct_1410e4660_unk1FFFE0_b*)((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left)->right = megaPage;
            ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left = megaPage;
            this->megaBlockPageList = megaPage;
        }
        if (!this->currMegaBlockPageAlloc)
            this->currMegaBlockPageAlloc = megaPage;
        return;
    }
    if (count == 0xFF && this->allowDecommits) {
        // Page is fully free: decommit it if policy allows and it sits at the commit boundary.
        Struct_1410e4350_megaBlockPageList* nextPage = (Struct_1410e4350_megaBlockPageList*)page->right;  // src: GUESS (medium)
        if ((char*)nextPage != megaPage && this->totalFreeBlockPages - 0xff > 0 && megaPage == this->blockPageCommit) {
            if (megaPage == (char*)this->currMegaBlockPageAlloc)
                this->currMegaBlockPageAlloc = nullptr;
            if (megaPage == (char*)this->megaBlockPageList)
                this->megaBlockPageList = nextPage;
            nextPage->left = page->left;
            ((Struct_1410e4660_unk1FFFE0*)page->left)->right = (char*)nextPage;
            *(unsigned long long*)&this->blockPageCommit += 0x200000ULL;
            VirtualFree(megaPage, 0x200000u, 0x4000u);  // release 2MB page
            this->totalFreeBlockPages -= 0xff;
            this->totalAllocated -= 0x200000;
        }
    }
}

// sub_1410e4800  name: bhkThreadMemorySource::ClearFullPages  // src: FO4_PDB (bhkThreadMemorySource::ClearFullPages, exact hash of the masked bytes, unique on both sides)
void bhkThreadMemorySource::ClearFullPages(void* list__p) {
    SKD_FN(1410e4800);
    Struct_1410e4800_list* list /* src: GUESS (medium) */ = (Struct_1410e4800_list*)list__p;
    __int64 head = list->pageList;  // src: GUESS (medium) (first node of the list)
    if (head) {
        Struct_1410e4800_node* node = (Struct_1410e4800_node*)head;  // src: GUESS (medium) (cursor over the list)
        do {
            __int64 start = (__int64)node;  // src: GUESS (low) (node at loop entry)
            if (node->freeElem == node->totalElem) {
                __int64 next = node->left;  // src: GUESS (medium) (forward link)
                Struct_1410e4800_node* unlinked = node;  // src: GUESS (medium) (node being removed)
                __int64 after = node->right;  // src: GUESS (medium) (+8 link)
                if ((__int64)node == node->left) {
                    node = 0;
                } else {
                    node = (Struct_1410e4800_node*)node->right;
                    if (start != head)
                        next = head;
                    head = next;
                }
                if (after == (__int64)unlinked) {
                    list->pageList = 0;
                    list->currentPage = 0;
                } else {
                    if ((__int64)unlinked == list->currentPage)
                        list->currentPage = 0;
                    if ((__int64)unlinked == list->pageList)
                        list->pageList = after;
                    *(__int64*)after = unlinked->left;
                    ((Struct_1410e4800_unk00*)unlinked->left)->right = after;
                }
                int rowCount = unlinked->totalElem;  // src: GUESS (medium) (word at +0x18 is a count)
                unlinked->right = 0;
                unlinked->left = 0;
                list->totalElemCount -= rowCount;
                list->pageBytes -= 0x2000;
                this->FreeBlockPage((char*)unlinked, this->allocBase +
                                                         (((__int64)unlinked - (__int64)this->allocBase) & 0xFFFFFFFFFFE00000ULL));
            } else {
                node = (Struct_1410e4800_node*)node->right;
            }
        } while (node && (__int64)node != head);
    }
}

// sub_1410e3910  name: bhkThreadMemorySource::BaseRowBlockFree  // src: FO4_PDB (bhkThreadMemorySource::BaseRowBlockFree, Diaphora partial match (Same rare MD Index, ratio 0.981), agrees with candidate rank 1)
// sub_1410e3910: bhkThreadMemorySource small-block free -- pushes block a3 back onto its 8KB page's free chain (page
// descriptor found from the 2MB large page at a1+0x78), updates the size-class list a2 (ring head +0, cached +8,
// free count +0x10, used count +0x14, bytes +0x18); a fully free page beyond the class's spare budget is unlinked and
// returned to the large-page source (sub_1410e4660), a page that just regained its first free slot moves to the
// ring head.
// body: MUDCRAB (bshavok/bhkThreadMemorySource_10e3910.cpp)
void bhkThreadMemorySource::BaseRowBlockFree(void* sizeClass__p, void** block /* src: GUESS (high) */) {
    SKD_FN(1410e3910);
    Struct_1410e3910_sizeClass* sizeClass /* src: GUESS (high) */ = (Struct_1410e3910_sizeClass*)sizeClass__p;
    char* largePage = this->allocBase + (((unsigned long long)block - (unsigned long long)this->allocBase) & ~0x1fffffULL);  // src: GUESS (medium)
    Struct_1410e3910_pageDesc* pageDesc = &((Struct_1410e3910_pageDesc*)largePage)[((((char*)block - largePage) >> 0xd) + 0xff00)];  // src: GUESS (medium)
    *block = pageDesc->freeList;
    ++pageDesc->pageFreeCount;
    *(void***)&pageDesc->freeList = block;
    sizeClass->freeCount += 1;
    --sizeClass->usedCount;
    int newFreeCount = sizeClass->freeCount;  // src: GUESS (medium)
    unsigned short pageFreeCount = pageDesc->pageFreeCount;  // src: GUESS (low)
    unsigned short pageCapacity = pageDesc->capacity;  // src: GUESS (low)
    if (pageFreeCount == pageCapacity && newFreeCount - (int)pageCapacity > 0) {
        // Fully free page beyond the spare budget goes back to the large-page source.
        unlinkPage((char**)sizeClass, (Struct_1410e3910_unlinkPage_pg*)pageDesc);
        unsigned short releasedSlots = pageDesc->capacity;  // src: GUESS (low)
        pageDesc->next = 0;
        pageDesc->prev = 0;
        sizeClass->freeCount -= releasedSlots;
        sizeClass->totalBytes -= 0x2000;
        this->FreeBlockPage((char*)pageDesc, largePage);
        return;
    }
    if (pageFreeCount == 1) {
        // Page just regained its first free slot: move it to the ring head.
        unlinkPage((char**)sizeClass, (Struct_1410e3910_unlinkPage_pg*)pageDesc);
        pageDesc->next = 0;
        pageDesc->prev = 0;
        if (sizeClass->head) {
            pageDesc->next = sizeClass->head;
            *(char**)&pageDesc->prev = *(char**)sizeClass->head;
            ((Struct_1410e3910_unk00*)(*(char**)sizeClass->head))->next = (char*)pageDesc;
            *(char**)sizeClass->head = (char*)pageDesc;
        } else {
            pageDesc->prev = pageDesc;
            pageDesc->next = pageDesc;
        }
        sizeClass->head = pageDesc;
        if (!sizeClass->current)
            sizeClass->current = pageDesc;
    }
}
