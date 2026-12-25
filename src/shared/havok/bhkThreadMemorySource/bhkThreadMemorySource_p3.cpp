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
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1410e2ea0_payload_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e2ea0_payload_b {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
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
    int unk00;                          // 00
    unsigned char _pad_4[0x1C];         // 04
};
}

namespace {
// Struct_1410e4100_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_1410e4100_node {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_1410e4350_unk1FFFE0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e4350_unk1FFFE0_b {
    unsigned char _pad_0[0x1FFFE8];
    char* unk1FFFE8;  // 1FFFE8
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
    char* unk1FFFE8;  // 1FFFE8
};
}

namespace {
// Struct_1410e3910_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e3910_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1410e2300_unlinkFree_next: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e2300_unlinkFree_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1410e2300_unlinkFree_next) == 0x18, "Struct_1410e2300_unlinkFree_next layout");
}

namespace {
// Struct_1410e2300_unlinkFree_prev: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410e2300_unlinkFree_prev {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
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
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1410e4350_page_el) == 0x20, "Struct_1410e4350_page_el layout");
}

namespace {
// Struct_1410e4350_unk1FFFE0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_unk1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    char* unk1FFFE8;  // 1FFFE8
};
static_assert(sizeof(Struct_1410e4350_unk1FFFE0) == 0x1FFFF0, "Struct_1410e4350_unk1FFFE0 layout");
}

namespace {
// Struct_1410e2ea0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e2ea0_payload {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x78];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e2ea0_payload) == 0x88, "Struct_1410e2ea0_payload layout");
}

namespace {
// Struct_1410e2300_row: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e2300_row {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e2300_row) == 0x20, "Struct_1410e2300_row layout");
}

namespace {
// Struct_1410e2300_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e2300_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1410e2300_unk00) == 0x10, "Struct_1410e2300_unk00 layout");
}

namespace {
// Struct_1410e4100_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4100_prev {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1410e4100_prev) == 0x20, "Struct_1410e4100_prev layout");
}

namespace {
// Struct_1410e4100_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4100_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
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
    Struct_1410e4350_node* unk1FFFE8;  // 1FFFE8
};
static_assert(sizeof(Struct_1410e4350_head) == 0x1FFFF0, "Struct_1410e4350_head layout");
}

namespace {
// Struct_1410e4350_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_node {
    unsigned char _pad_0[0x1FFFE8];
    Struct_1410e4350_node* unk1FFFE8;  // 1FFFE8
    unsigned char _pad_1FFFF0[0x8];
    unsigned short unk1FFFF8;  // 1FFFF8
    unsigned char _pad_1FFFFA[0x6];
};
static_assert(sizeof(Struct_1410e4350_node) == 0x200000, "Struct_1410e4350_node layout");
}

namespace {
// Struct_1410e4350_page: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e4350_page {
    unsigned char _pad_0[0x1FFFE0];
    char* unk1FFFE0;  // 1FFFE0
    char* unk1FFFE8;  // 1FFFE8
    char* unk1FFFF0;  // 1FFFF0
    unsigned short unk1FFFF8;  // 1FFFF8
    unsigned short unk1FFFFA;  // 1FFFFA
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
    unsigned short unk1FFFF8;  // 1FFFF8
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
    Struct_1410e3b80_next* unk10;  // 10
};
static_assert(sizeof(Struct_1410e3b80_head) == 0x18, "Struct_1410e3b80_head layout");
}

namespace {
// Struct_1410e3b80_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3b80_next {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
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
extern "C" void bhkThreadMemorySource_RemoveFreeBlock(bhkThreadMemorySource* a1, char* a2, long long n);  // 1410e3c20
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
extern "C" void* bhkThreadMemorySource_AllocBlockPage(bhkThreadMemorySource* a1, void** out, unsigned char flag);  // 1410e4350
namespace {
// Struct_1410e3660_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e3660_block {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    Struct_1410e3660_block* unk18;  // 18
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
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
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
            prev->unk18 = (u64)next;
        if (next)
            next->unk10 = (u64)prev;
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
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e4800_list) == 0x20, "Struct_1410e4800_list layout");
}
namespace {
// Struct_1410e4800_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e4800_node {
    long long unk00;                    // 00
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
    char* unk08;  // 08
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
    Struct_1410e3910_pageDesc* unk00;   // 00
    Struct_1410e3910_pageDesc* unk08;   // 08
    Struct_1410e3910_block* unk10;      // 10
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e3910_pageDesc) == 0x20, "Struct_1410e3910_pageDesc layout");
}
namespace {
// Struct_1410e3910_sizeClass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e3910_sizeClass {
    Struct_1410e3910_pageDesc* unk00;   // 00
    Struct_1410e3910_pageDesc* unk08;   // 08
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e3910_sizeClass) == 0x20, "Struct_1410e3910_sizeClass layout");
}
// sub_1410e4660 = bhkThreadMemorySource::FreeBlockPage
namespace {
// Removes a page from the circular ring whose head is list[0]; list[1] caches the tail.
__forceinline void unlinkPage(char** list /* src: GUESS (high) */, Struct_1410e3910_unlinkPage_pg* pg /* src: GUESS (high) */) {
    char* next = pg->unk08;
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
                        next = (unsigned long long*)victim->unk08;
                    } else {
                        next = (unsigned long long*)((Struct_1410e2300_cur*)node)->unk08;
                        node = next;
                        if (cur != head)
                            prev = head;
                        head = prev;
                    }
                    if (next == (unsigned long long*)victim) {
                        *(unsigned long long**)row = nullptr;
                        row->unk08 = nullptr;
                    } else {
                        if ((unsigned long long*)victim == (unsigned long long*)row->unk08)
                            row->unk08 = nullptr;
                        if ((unsigned long long*)victim == *(unsigned long long**)row)
                            *(unsigned long long**)row = next;
                        *next = victim->unk00;
                        ((Struct_1410e2300_unk00*)victim->unk00)->unk08 = (unsigned long long)next;
                    }
                    victim->unk08 = 0;
                    victim->unk00 = 0;
                    row->unk10 -= victim->unk18;
                    row->unk18 -= 0x2000;
                    // return the victim block to its mega page, base = 2 MiB-aligned block start
                    this->FreeBlockPage((char*)victim, (char*)((unsigned long long)this->allocBase +
                                                               (((unsigned long long)cur - (unsigned long long)this->allocBase) & 0xFFFFFFFFFFE00000ULL)));
                } else {
                    node = (unsigned long long*)((Struct_1410e2300_node*)node)->unk08;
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
    uint64_t newHeader = flagBit | (u64)payload->unk00;  // src: GUESS (medium)
    ((Struct_bhkThreadMemorySource_payload*)payload)->unk08 = (u64)block;
    payload->unk00 = newHeader;
    // relink into the block list: update tail pointer or the next block's back link
    if ((uint64_t)block == (u64)this->lastBlock)
        *(u64*)&this->lastBlock = (u64)payload;
    else
        *(u64*)&((Struct_1410e2ea0_payload_b*)((char*)payload + (newHeader & 0x1FFFFFFFFFFFFFFFULL)))->unk28 = (u64)payload;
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

// sub_1410e3450  name: bhkThreadMemorySource::BaseRowBlockAllocate  // src: FO4_PDB (bhkThreadMemorySource::BaseRowBlockAllocate, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.931), agrees with candidate rank 1)
// Pops a node from a slab free-list (refilling via sub_1410e4350 when empty); updates counters and list links.
void* bhkThreadMemorySource::BaseRowBlockAllocate(void* slab__p, int* outNodeSize /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1410e3450);
    Struct_1410e3450_slab* slab /* src: GUESS (medium) */ = (Struct_1410e3450_slab*)slab__p;
    Struct_1410e3450_node* node;  // src: GUESS (medium)
    Struct_1410e3450_batchBase* result;  // src: GUESS (medium)
    if (slab->totalFreeBlocks) {
        node = (Struct_1410e3450_node*)slab->unk08;
        if (!node) {
            Struct_1410e3450_node* listHead = (Struct_1410e3450_node*)slab->pageList;  // src: GUESS (medium)
            node = listHead;
            Struct_1410e3450_node* cur = (Struct_1410e3450_node*)listHead->right;  // src: GUESS (medium)
            if (cur != listHead) {
                do {
                    unsigned short curFree = cur->unk1A;  // src: GUESS (medium)
                    if (!curFree) break;
                    unsigned short bestFree = node->unk1A;  // src: GUESS (medium)
                    if (curFree < bestFree || (curFree == bestFree && (char*)cur > (char*)node)) node = cur;
                    cur = (Struct_1410e3450_node*)cur->right;
                } while (cur != listHead);
            }
        }
    } else {
        Struct_1410e3450_batchBase* pbuffer /* name src: FO4_PDB */ = 0;  // name was: batchBase (GUESS medium)
        node = (Struct_1410e3450_node*)bhkThreadMemorySource_AllocBlockPage(this, (void**)&pbuffer, flag);
        if (!node) return nullptr;
        slab->unk18 += 0x2000;
        Struct_1410e3450_node* oldHead = (Struct_1410e3450_node*)slab->pageList;  // src: GUESS (medium)
        int remain = 0x2000;  // src: GUESS (medium)
        if (oldHead) {
            node->right = oldHead;
            node->left = oldHead->left;
            ((Struct_1410e3450_unk00*)oldHead->left)->right = (char*)node;
            oldHead->left = node;  // insert before the head: head->prev = node (retail **a2 = v6; the head is set below)
        } else {
            node->left = node;
            node->right = node;
        }
        char* prev = 0;  // src: GUESS (medium)
        char* cursor = (char*)pbuffer;  // src: GUESS (medium)
        unsigned short count = 0;  // src: GUESS (medium)
        if (slab->elemSize <= 0x2000) {
            do {
                ((Struct_1410e3450_cursor*)cursor)->left = prev;
                ++count;
                int nodeSize = slab->elemSize;  // src: GUESS (medium)
                prev = cursor;
                remain -= nodeSize;
                cursor += nodeSize;
            } while (remain >= slab->elemSize);
        }
        node->unk10 = prev;
        node->unk1A = count;
        node->unk18 = count;
        slab->totalFreeBlocks += count;
        slab->unk08 = node;
        slab->pageList = node;
    }
    if (!node) return nullptr;

    result = (Struct_1410e3450_batchBase*)node->unk10;
    node->unk10 = result->unk00;
    node->unk1A += (unsigned short)0xffff;
    slab->totalFreeBlocks--;
    slab->unk14++;
    *outNodeSize = slab->elemSize;
    if (node->unk1A) {
        slab->unk08 = node;
        return result;
    } else {
        Struct_1410e3450_cursor* next = (Struct_1410e3450_cursor*)node->right;  // src: GUESS (medium)
        if ((char*)next == (char*)node) {
            slab->pageList = 0;
            slab->unk08 = 0;
        } else {
            if ((char*)node == (char*)slab->unk08) slab->unk08 = 0;
            if ((char*)node == (char*)slab->pageList) slab->pageList = next;
            next->left = (char*)node->left;
            ((Struct_1410e3450_unk00*)node->left)->right = (char*)next;
        }
        node->right = 0;
        node->left = 0;
        if (slab->pageList) {
            node->right = slab->pageList;
            node->left = *(char**)((char*)(slab->pageList) + 0);
            ((Struct_1410e3450_unk00_b*)(*(char**)((char*)(slab->pageList) + 0)))->right = (char*)node;
            *(char**)((char*)(slab->pageList) + 0) = (char*)node;  // head->prev = node (retail **a2); the head itself stays
        } else {
            node->right = node;
            node->left = node;
            slab->pageList = node;
        }
        return result;
    }
}

// sub_1410e3660  name: bhkThreadMemorySource::BaseBlockAllocate  // src: FO4_PDB (bhkThreadMemorySource::BaseBlockAllocate, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.887), agrees with candidate rank 1)
// Allocator dispatch by size class: small free-list lookup, large bucket lookup, fallback to sub_1410e31d0.
unsigned long long* bhkThreadMemorySource::BaseBlockAllocate(size_t numBytes /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */) {
    SKD_FN(1410e3660);
    unsigned int* v3 = outSize;
    u64 sizeGranules = (numBytes + 0xF) >> 4;  // src: GUESS (medium) 16-byte granule index
    unsigned long long* result = 0;
    s64 sizeClass;  // src: GUESS (medium) small size class index
    s64 byteOffset;  // src: GUESS (low) byte offset into row index table
    unsigned long long** listCursor;  // src: GUESS (medium) walks lists[] by size class
    Struct_1410e3660_block* block;  // src: GUESS (medium) candidate free block
    unsigned long long blockHeader;  // src: GUESS (medium) header word of block
    bool flag;  // src: GUESS (low) passed as the last arg to sub_1410e3450
    unsigned long long rowIndex;  // src: GUESS (low) row index for the size class
    unsigned long long largeClass;  // src: GUESS (medium) large bucket index

    if ((int)sizeGranules < 0x29) {
        sizeClass = (int)sizeGranules;
        byteOffset = 2LL * (int)sizeGranules;
        result = (unsigned long long*)this->BaseRowBlockAllocate((char*)&((Struct_bhkThreadMemorySource_rows_el*)(*(unsigned long long*)&this->rows))[*(unsigned short*)((char*)this->smallRowIndexes + byteOffset)], (int*)outSize, 0);
        if (result)
            return result;
        listCursor = (unsigned long long**)this->lists + sizeClass;
        for (;;) {
            block = (Struct_1410e3660_block*)*listCursor++;
            ++sizeClass;
            if (block)
                break;
        LABEL_7:
            if (sizeClass >= 0x29)
                goto LABEL_11;
        }
        while ((block->unk00 & 0x2000000000000000ULL) != 0) {
            block = block->unk18;
            if (!block)
                goto LABEL_7;
        }
        if (this->TryUseBlockForAllocation((char*)block, numBytes, 0x40)) {
            block->unk00 &= ~0x4000000000000000ULL;
            blockHeader = block->unk00;
            *v3 = blockHeader;
            *(unsigned int*)&this->totalAllocated += (unsigned int)blockHeader;
            result = (unsigned long long*)block + 4;
            if (result)
                return result;
            return this->AllocLargeBlock(numBytes, v3);
        }
    LABEL_11:
        flag = true;
        outSize = v3;
        rowIndex = *(unsigned short*)((char*)this->smallRowIndexes + byteOffset);
        result = (unsigned long long*)this->BaseRowBlockAllocate((char*)&((Struct_bhkThreadMemorySource_rows_el*)(*(unsigned long long*)&this->rows))[rowIndex], (int*)outSize, flag);
        if (result)
            return result;
        return this->AllocLargeBlock(numBytes, v3);
    }

    largeClass = (numBytes - 1) >> 0xA;
    if ((int)largeClass < 8) {
        if ((unsigned int)numBytes != 0x400 && (unsigned int)numBytes != 0x800 &&
            (unsigned int)numBytes != 0x1000 && (unsigned int)numBytes != 0x2000) {
            result = this->AllocLargeBlock(numBytes, outSize);
            if (result)
                return result;
            return this->AllocLargeBlock(numBytes, v3);
        }
        flag = false;
        rowIndex = ((unsigned short*)this->largeRowIndexes)[(int)largeClass];
        result = (unsigned long long*)this->BaseRowBlockAllocate((char*)&((Struct_bhkThreadMemorySource_rows_el*)(*(unsigned long long*)&this->rows))[rowIndex], (int*)outSize, flag);
        if (result)
            return result;
    }
    return this->AllocLargeBlock(numBytes, v3);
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
    int blockSize = ((Struct_1410e3850_block*)block)[-1].unk00;  // src: GUESS (medium)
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
char bhkThreadMemorySource::AddFreeBlock(void* block__p, size_t size /* src: GUESS (high) */) {
    SKD_FN(1410e3b80);
    N* block /* src: GUESS (medium) */ = (N*)block__p;
    Struct_1410e3b80_node* node = (Struct_1410e3b80_node*)block;  // src: GUESS (medium)
    u64 sizeClass = (size + 0xF) >> 4;  // src: GUESS (medium) (16-byte granules)
    node->unk18 = 0;
    node->unk10 = 0;
    if ((int)sizeClass < 0x29) {
        Opaque_1410e3b80_bins* bins = (Opaque_1410e3b80_bins*)this->lists;  // src: GUESS (medium)
        s64 binOffset = 8LL * (int)sizeClass;  // src: GUESS (medium)
        Struct_1410e3b80_head* head = (Struct_1410e3b80_head*)*(unsigned long long*)((char*)bins + binOffset);  // src: GUESS (medium)
        if (head) {
            node->unk18 = (unsigned long long)head;
            Struct_1410e3b80_next* next = head->unk10;  // src: GUESS (medium)
            node->unk10 = (unsigned long long)next;
            if (next)
                next->unk18 = block;
            *(N**)&head->unk10 = block;
            bins = (Opaque_1410e3b80_bins*)this->lists;
        }
        *(N**)((char*)bins + binOffset) = block;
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

// sub_1410e3c20  name: bhkThreadMemorySource::RemoveFreeBlock  // src: FO4_PDB (bhkThreadMemorySource::RemoveFreeBlock, exact hash of the masked bytes, unique on both sides)
unsigned long long bhkThreadMemorySource::RemoveFreeBlock(HeapBlock* block /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */) {
    SKD_FN(1410e3c20);
    unsigned long long sizeIndex = ((unsigned long long)(long long)numBytes + 0xF) >> 4;  // src: GUESS (medium) (16-byte size class index)
    if ((int)sizeIndex >= 0x29) {
        // Above the small-bucket limit: hand off to the generic free path.
        unsigned long long result = HeapBlockFreeHead_TreeRemove((u64*)block);  // src: GUESS (medium) (return value of large-free path)
        --this->totalFreeBlocks;
        return result;
    }
    u64* listHead = (unsigned long long*)this->lists + (int)sizeIndex;  // src: GUESS (medium) (bucket head slot)
    if (*listHead == (unsigned long long)block)
        *listHead = (unsigned long long)block->nextFree;
    Struct_1410e2300_unlinkFree_prev* prev = (Struct_1410e2300_unlinkFree_prev*)*(unsigned long long*)block->freeOrUsed;  // src: GUESS (medium) (previous link)
    HeapBlock* next = (HeapBlock*)block->nextFree;  // src: GUESS (medium) (next link)
    if (prev)
        prev->unk18 = (unsigned long long)next;
    if (next)
        *(unsigned long long*)next->freeOrUsed = (unsigned long long)prev;
    *(unsigned long long*)block->freeOrUsed = 0;
    block->nextFree = 0;
    --this->totalFreeBlocks;
    return 0;
}

// sub_1410e3ca0  name: bhkThreadMemorySource::MergeBlocksAdjacentTo  // src: FO4_PDB (bhkThreadMemorySource::MergeBlocksAdjacentTo, obj order: same position between paired neighbours, sim 0.91)
// sub_1410e3ca0: large-block allocator free-chunk coalesce -- merges chunk a2 with the free chunks before it
// (back links at +8) and after it (up to the top chunk a1+0x68), unlinking each from its bucket list (a1+0x50) or
// size tree (sub_140ced5d0); if anything merged, rewrites a2's size word, re-files it via sub_1410e3b80 and
// recomputes the top/bump pointers. Returns the (possibly moved) chunk start.
unsigned long long* bhkThreadMemorySource::MergeBlocksAdjacentTo(unsigned long long* chunk /* src: GUESS (high) */) {
    SKD_FN(1410e3ca0);
    u64* nextChunk = (u64*)*(unsigned long long*)&((HeapBlock*)chunk)->previous;  // src: GUESS (medium) forward neighbour
    u64* v3 = chunk;
    u64 headWord = *chunk;  // src: GUESS (medium) size word with flag bits
    int origSize = headWord;  // src: GUESS (medium) original size
    u64* topChunk = (u64*)this->lastBlock;  // src: GUESS (medium) top chunk
    u64* afterChunk = (u64*)((char*)v3 + (headWord & 0x1fffffffffffffffULL) + 0x20);  // src: GUESS (medium) chunk after
    u64 flagBit = headWord & 0x2000000000000000ULL;  // src: GUESS (low) flag bit
    int mergedSize = headWord;  // src: GUESS (medium) accumulated size
    if (nextChunk && ((*nextChunk >> 0x3e) & 1)) {
        ((void (*)(bhkThreadMemorySource* a1, u64* chunk, long long size))bhkThreadMemorySource_RemoveFreeBlock)(this, v3, (long long)(int)headWord);
        u64 nextWord = *nextChunk;  // src: GUESS (low) size word of next chunk
        do {
            unlinkFree(this, nextChunk, nextWord);
            mergedSize += ((*(unsigned*)nextChunk + 0xf) & 0xfffffff0u) + 0x20;
            flagBit |= *nextChunk & 0x2000000000000000ULL;
            if (v3 == topChunk)
                topChunk = nextChunk;
            else
                *(u64*)&((HeapBlock*)afterChunk)->previous = (u64)nextChunk;
            v3 = nextChunk;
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
            if (v3 == chunk) {
                ((void (*)(bhkThreadMemorySource* a1, u64* chunk, long long size))bhkThreadMemorySource_RemoveFreeBlock)(this, v3, origSize);
                scanWord = *afterChunk;
            }
            do {
                afterChunk = (u64*)((char*)afterChunk + (scanWord & 0x1fffffffffffffffULL) + 0x20);
                unlinkFree(this, scanChunk, scanWord);
                mergedSize += ((*(unsigned*)scanChunk + 0xf) & 0xfffffff0u) + 0x20;
                flagBit |= *scanChunk & 0x2000000000000000ULL;
                if (scanChunk == topChunk)
                    topChunk = v3;
                else
                    *(u64*)&((HeapBlock*)afterChunk)->previous = (u64)v3;
                scanChunk = afterChunk;
                if (afterChunk > topChunk)
                    break;
                scanWord = *afterChunk;
            } while ((scanWord >> 0x3e) & 1);
        }
    }
    if (mergedSize > origSize) {
        *v3 &= 0xe000000000000000ULL;
        *v3 |= (u64)(long long)mergedSize | (flagBit & 0x2000000000000000ULL);
        this->AddFreeBlock(v3, (long long)mergedSize);
        *(u64**)&this->lastBlock = topChunk;
        this->allocEnd = (char*)topChunk + (*topChunk & 0x1fffffffffffffffULL) + 0x20;
    }
    return v3;
}

// sub_1410e4100  name: bhkThreadMemorySource::CleanEndBlocks  // src: FO4_PDB (bhkThreadMemorySource::CleanEndBlocks, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.925), agrees with candidate rank 1)
// Unlinks marked nodes from the heap list at +0x68 and conditionally VirtualFree's the tail region.
void bhkThreadMemorySource::CleanEndBlocks() {
    SKD_FN(1410e4100);
    u64* node;  // src: GUESS (medium) list cursor, starts at lastBlock
    u64* allocEndPtr;  // src: GUESS (low) starts at allocEnd, reset to unlinked node
    u64 bucket;  // src: GUESS (medium) size class index
    u64* slot;  // src: GUESS (medium) per-size-class list head slot
    u64 prev;  // src: GUESS (low)
    u64 next;  // src: GUESS (low)
    u64 commitCap;  // src: GUESS (low)
    u64 regionEnd;  // src: GUESS (low)
    int freedBytes;  // src: GUESS (medium) bytes to release, 64K aligned
    Opaque_1410e3050_commitCur* regionStart;  // src: GUESS (medium) new commit end after release
    unsigned int spanBytes;  // src: GUESS (low) low 32 bits of the free span; only the 256K-aligned part is released

    node = (u64*)this->lastBlock;
    allocEndPtr = (u64*)this->allocEnd;
    if (node) {
        // bit 62 of the node header marks the block for release
        while (((*node >> 0x3e) & 1) != 0) {
            bucket = (u64)((long long)(int)*node + 0xF) >> 4;
            if ((int)bucket >= 0x29) {
                HeapBlockFreeHead_TreeRemove(node);
            } else {
                slot = &((u64*)this->lists)[(long long)(int)bucket];
                if (*slot == (u64)node)
                    *slot = *(u64*)&((Struct_1410e4100_node*)node)->unk18;
                prev = *(u64*)&((Struct_1410e4100_node*)node)->unk10;
                next = *(u64*)&((Struct_1410e4100_node*)node)->unk18;
                if (prev)
                    ((Struct_1410e4100_prev*)prev)->unk18 = next;
                if (next)
                    ((Struct_1410e4100_next*)next)->unk10 = prev;
                *(u64*)&((Struct_1410e4100_node*)node)->unk10 = 0;
                *(u64*)&((Struct_1410e4100_node*)node)->unk18 = 0;
            }
            --this->totalFreeBlocks;
            allocEndPtr = node;
            --this->totalBlocks;
            node = (u64*)*(u64*)&((Struct_1410e4100_node*)node)->unk08;
            if (!node)
                goto LABEL_13;
        }
    } else {
    LABEL_13:
        this->firstBlock = 0;
    }
    if (this->allowDecommits) {
        regionEnd = (u64)this->blockPageCommit;
        if ((u64)this->commitEnd <= regionEnd)
            regionEnd = (u64)this->commitEnd;
        spanBytes = (unsigned int)regionEnd - (unsigned int)(u64)allocEndPtr;
        freedBytes = spanBytes & 0xFFFC0000u;
        if (freedBytes) {
            regionStart = (Opaque_1410e3050_commitCur*)(regionEnd - (u64)(long long)freedBytes);
            VirtualFree(regionStart, (SIZE_T)(long long)freedBytes, 0x4000u);
            this->commitEnd = (char*)regionStart;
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
            for (Struct_1410e4350_node* node = head->unk1FFFE8; (char*)node != (char*)head; node = node->unk1FFFE8) {  // src: GUESS (medium) -- walks the page ring
                unsigned short freeCount = node->unk1FFFF8;  // src: GUESS (medium) -- free 8KB slots in node
                if (!freeCount)
                    break;
                unsigned short pageFreeCount = page->unk1FFFF8;  // src: GUESS (medium) -- free slots in best page so far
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
            page->unk1FFFE8 = oldHead;
            page->unk1FFFE0 = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
            ((Struct_1410e4350_unk1FFFE0_b*)(((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left))->unk1FFFE8 = (char*)page;
            ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left = (char*)page;
        } else {
            page->unk1FFFE0 = (char*)page;
            page->unk1FFFE8 = (char*)page;
            this->megaBlockPageList = page;
        }
        page->unk1FFFF0 = 0;
        *(unsigned*)&page->unk1FFFF8 = 0xff;
        page->unk1FFFFC = 0;
        *(unsigned*)&this->totalAllocated += 0x200000;
        *(unsigned*)&this->totalFreeBlockPages += 0xff;
        if (!page)
            return 0;
    }
    char* slot = page->unk1FFFF0;  // src: GUESS (medium) -- head of the page's freed-slot list
    if (slot) {
        *outAddr = (u64)page + ((((u64)slot - (u64)page - 0x1fe000) << 8) & ~(u64)0x1fff);
        page->unk1FFFF0 = ((Struct_1410e4350_slot*)slot)->right;
    } else {
        *outAddr = (u64)page + ((u64)page->unk1FFFFA << 0xd);
        unsigned short slotIndex = page->unk1FFFFA;  // src: GUESS (medium) -- next never-used slot index
        slot = (char*)((Struct_1410e4350_page_el*)page)[((u64)slotIndex + 0xff00)].unk00;
        page->unk1FFFFA = slotIndex + 1;
    }
    if (--page->unk1FFFF8 != 0) {
        --*(unsigned*)&this->totalFreeBlockPages;
        this->currMegaBlockPageAlloc = page;
        return slot;  // src: GUESS (low)
    }
    char* listHead = (char*)this->megaBlockPageList;  // src: GUESS (medium) -- ring head used for unlink
    if (!listHead) {
        page->unk1FFFE8 = (char*)page;
        page->unk1FFFE0 = (char*)page;
        --*(unsigned*)&this->totalFreeBlockPages;
        this->megaBlockPageList = page;
        return slot;  // src: GUESS (low)
    }
    Struct_1410e4350_megaBlockPageList* neighbor = (Struct_1410e4350_megaBlockPageList*)page->unk1FFFE8;  // src: GUESS (medium) -- next page in ring
    if ((char*)neighbor == (char*)page) {
        --*(unsigned*)&this->totalFreeBlockPages;
        this->currMegaBlockPageAlloc = nullptr;
        return slot;  // src: GUESS (low)
    }
    if ((char*)page == (char*)this->currMegaBlockPageAlloc)
        this->currMegaBlockPageAlloc = nullptr;
    if ((char*)page == listHead)
        this->megaBlockPageList = neighbor;
    neighbor->left = page->unk1FFFE0;
    ((Struct_1410e4350_unk1FFFE0*)page->unk1FFFE0)->unk1FFFE8 = (char*)neighbor;
    page->unk1FFFE8 = (char*)this->megaBlockPageList;
    page->unk1FFFE0 = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
    ((Struct_1410e4350_unk1FFFE0_b*)(((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left))->unk1FFFE8 = (char*)page;
    ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left = (char*)page;
    --*(unsigned*)&this->totalFreeBlockPages;
    return slot;  // src: GUESS (low)
}

// sub_1410e4660  name: bhkThreadMemorySource::FreeBlockPage  // src: FO4_PDB (bhkThreadMemorySource::FreeBlockPage, Diaphora partial match (Same rare MD Index, ratio 0.947), agrees with candidate rank 1)
// sub_1410e4660: intrusive block-list link/unlink with VirtualFree release of 2MB blocks.
int bhkThreadMemorySource::FreeBlockPage(char* block /* src: GUESS (medium) */, char* megaPage /* src: GUESS (medium) */) {
    SKD_FN(1410e4660);
    // Push block onto the megaPage's intrusive list; bump its use count.
    ((Struct_1410e4350_slot*)block)->right = ((Struct_1410e4660_megaPage*)megaPage)->freeBlockPages;
    ++((Struct_1410e4660_megaPage*)megaPage)->unk1FFFF8;
    ((Struct_1410e4660_megaPage*)megaPage)->freeBlockPages = block;
    unsigned freeBlockPages = (unsigned)this->totalFreeBlockPages + 1;  // src: GUESS (medium)
    this->totalFreeBlockPages = freeBlockPages;
    long long result = ((Struct_1410e4660_megaPage*)megaPage)->unk1FFFF8;  // src: GUESS (low)
    if ((unsigned short)result == 1) {
        // First live block in this page: link the page into the global page list.
        Struct_1410e4350_megaBlockPageList* prevPage = (Struct_1410e4350_megaBlockPageList*)((Struct_1410e4660_megaPage*)megaPage)->right;  // src: GUESS (medium)
        if ((char*)prevPage != megaPage && megaPage != (char*)this->megaBlockPageList) {
            prevPage->left = ((Struct_1410e4660_megaPage*)megaPage)->left;
            ((Struct_1410e4660_unk1FFFE0*)(((Struct_1410e4660_megaPage*)megaPage)->left))->right = (char*)prevPage;
            ((Struct_1410e4660_megaPage*)megaPage)->right = (char*)this->megaBlockPageList;
            ((Struct_1410e4660_megaPage*)megaPage)->left = ((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left;
            ((Struct_1410e4660_unk1FFFE0_b*)(((Struct_1410e4350_megaBlockPageList*)this->megaBlockPageList)->left))->unk1FFFE8 = megaPage;
            result = (long long)this->megaBlockPageList;
            ((Struct_1410e4350_megaBlockPageList*)result)->left = megaPage;
            this->megaBlockPageList = megaPage;
        }
        if (!this->currMegaBlockPageAlloc)
            this->currMegaBlockPageAlloc = megaPage;
    } else if ((unsigned short)result == 0xff) {
        // Page is fully free: decommit it if policy allows and it sits at the commit boundary.
        if (*(unsigned char*)&this->allowDecommits) {
            Struct_1410e4350_megaBlockPageList* nextPage = (Struct_1410e4350_megaBlockPageList*)((Struct_1410e4660_megaPage*)megaPage)->right;  // src: GUESS (medium)
            if ((char*)nextPage != megaPage) {
                int excess = (int)freeBlockPages - 0xff;  // src: GUESS (low)
                result = excess;
                if (excess > 0 && megaPage == this->blockPageCommit) {
                    if (megaPage == (char*)this->currMegaBlockPageAlloc)
                        this->currMegaBlockPageAlloc = nullptr;
                    if (megaPage == (char*)this->megaBlockPageList)
                        this->megaBlockPageList = nextPage;
                    nextPage->left = ((Struct_1410e4660_megaPage*)megaPage)->left;
                    ((Struct_1410e4660_unk1FFFE0*)(((Struct_1410e4660_megaPage*)megaPage)->left))->right = (char*)nextPage;
                    *(unsigned long long*)&this->blockPageCommit += 0x200000ULL;
                    result = VirtualFree(megaPage, 0x200000u, 0x4000u);  // release 2MB page
                    this->totalFreeBlockPages -= 0xff;
                    this->totalAllocated -= 0x200000;
                }
            }
        }
    }
    return result;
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
                __int64 next = node->unk00;  // src: GUESS (medium) (forward link)
                Struct_1410e4800_node* unlinked = node;  // src: GUESS (medium) (node being removed)
                __int64 after = node->right;  // src: GUESS (medium) (+8 link)
                if ((__int64)node == node->unk00) {
                    node = 0;
                } else {
                    node = (Struct_1410e4800_node*)node->right;
                    if (start != head)
                        next = head;
                    head = next;
                }
                if (after == (__int64)unlinked) {
                    list->pageList = 0;
                    list->unk08 = 0;
                } else {
                    if ((__int64)unlinked == list->unk08)
                        list->unk08 = 0;
                    if ((__int64)unlinked == list->pageList)
                        list->pageList = after;
                    *(__int64*)after = unlinked->unk00;
                    ((Struct_1410e4800_unk00*)unlinked->unk00)->right = after;
                }
                int rowCount = unlinked->totalElem;  // src: GUESS (medium) (word at +0x18 is a count)
                unlinked->right = 0;
                unlinked->unk00 = 0;
                list->unk10 -= rowCount;
                list->unk18 -= 0x2000;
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
void bhkThreadMemorySource::BaseRowBlockFree(void* sizeClass__p, void** block /* src: GUESS (high) */) {
    SKD_FN(1410e3910);
    Struct_1410e3910_sizeClass* sizeClass /* src: GUESS (high) */ = (Struct_1410e3910_sizeClass*)sizeClass__p;
    char* largePage = this->allocBase + (((unsigned long long)block - (unsigned long long)this->allocBase) & ~0x1fffffULL);  // src: GUESS (medium)
    Struct_1410e3910_pageDesc* pageDesc = &((Struct_1410e3910_pageDesc*)largePage)[((((char*)block - largePage) >> 0xd) + 0xff00)];  // src: GUESS (medium)
    *block = pageDesc->unk10;
    ++pageDesc->unk1A;
    *(void***)&pageDesc->unk10 = block;
    int freeCount = sizeClass->unk10;  // src: GUESS (medium)
    --sizeClass->unk14;
    int newFreeCount = freeCount + 1;  // src: GUESS (medium)
    sizeClass->unk10 = newFreeCount;
    unsigned short pageFreeCount = pageDesc->unk1A;  // src: GUESS (low)
    unsigned short pageCapacity = pageDesc->unk18;  // src: GUESS (low)
    if (pageFreeCount == pageCapacity && newFreeCount - (int)pageCapacity > 0) {
        // Fully free page beyond the spare budget goes back to the large-page source.
        unlinkPage((char**)sizeClass, (Struct_1410e3910_unlinkPage_pg*)pageDesc);
        unsigned short releasedSlots = pageDesc->unk18;  // src: GUESS (low)
        pageDesc->unk08 = 0;
        pageDesc->unk00 = 0;
        sizeClass->unk10 -= releasedSlots;
        sizeClass->unk18 -= 0x2000;
        this->FreeBlockPage((char*)pageDesc, largePage);
        return;
    }
    if (pageFreeCount == 1) {
        // Page just regained its first free slot: move it to the ring head.
        unlinkPage((char**)sizeClass, (Struct_1410e3910_unlinkPage_pg*)pageDesc);
        pageDesc->unk08 = 0;
        pageDesc->unk00 = 0;
        if (sizeClass->unk00) {
            pageDesc->unk08 = sizeClass->unk00;
            *(char**)&pageDesc->unk00 = *(char**)sizeClass->unk00;
            ((Struct_1410e3910_unk00*)(*(char**)sizeClass->unk00))->unk08 = (char*)pageDesc;
            *(char**)sizeClass->unk00 = (char*)pageDesc;
        } else {
            pageDesc->unk00 = pageDesc;
            pageDesc->unk08 = pageDesc;
        }
        sizeClass->unk00 = pageDesc;
        if (!sizeClass->unk08)
            sizeClass->unk08 = pageDesc;
    }
}
