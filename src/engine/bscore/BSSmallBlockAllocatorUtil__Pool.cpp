// BSSmallBlockAllocatorUtil__Pool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocatorUtil__Pool.h
#include "types/BSSmallBlockAllocatorUtil__Pool.h"

namespace {
// Struct_140ce9510_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ce9510_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ce9510_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ce9510_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ce9510_pool: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ce9510_pool {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ce9610_pool_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ce9610_pool_b {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
// sub_140ce93f0 -- small-block pool: pop one block off `page`'s free chain (page+0x10) and update
// the pool counters (pool+0x10 used--, +0x14 free++). Returns the block. If the page still has
// free blocks it becomes the pool's cursor (+8); if it just ran out it is unlinked from the
// pool's circular page list (+0 head) and re-queued at the head (accounting removed/re-added).
namespace {
struct Struct_140ce93f0_page;
}
namespace {
// Struct_140ce93f0_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce93f0_page {
    unsigned long long left;            // 00  // src: FO4_PDB (confidence: medium) (BSSmallBlockAllocatorUtil::BlockPage::pLeft)
    Struct_140ce93f0_page* right;       // 08  // src: FO4_PDB (confidence: high) (BSSmallBlockAllocatorUtil::BlockPage::pRight)
    void* blocks;                       // 10  // src: FO4_PDB (confidence: high) (BSSmallBlockAllocatorUtil::BlockPage::pBlocks)
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce93f0_page) == 0x20, "Struct_140ce93f0_page layout");
}
typedef unsigned long long u64;
// sub_140ce9510 -- small-block pool: return one block `blk` to its page `page`.
// Pool (a1): +0 head page of a circular list, +8 tail/cursor page, +0x10 / +0x14 / +0x18
// accounting counters (used blocks, free blocks, page bytes 0x2000 per listed page).
// Page (a2): +0 next, +8 prev (circular), +0x10 free-block chain, +0x18 capacity (u16),
// +0x1a free count (u16). Pushes the block on the page's chain and bumps the pool counters.
// If the page now has exactly one free block and is not already the head, it is re-queued at
// the head of the list (accounting removed/re-added) and 0 is returned. Otherwise returns
// whether the page is now completely free (free count == capacity).
namespace {
struct Struct_140ce9510_page;
}
namespace {
// Struct_140ce9510_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce9510_page {
    unsigned long long unk00;           // 00
    Struct_140ce9510_page* unk08;       // 08
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce9510_page) == 0x20, "Struct_140ce9510_page layout");
}
// sub_140ce9610 -- small-block pool: carve a fresh 0x2000-byte arena chunk `mem` into free blocks
// and attach it to the pool as page `page`.
// Pool (a1): +0 head page of circular list, +8 tail page, +0x10 used-block count, +0x14 free-block
// count, +0x18 page bytes, +0x1c block size (dword). Page: +0 next, +8 prev, +0x10 free chain head,
// +0x18 capacity (u16), +0x1a free count (u16), +0x1c block size (u16), +0x1e 0xDEAF marker.
// Blocks are threaded into a singly linked free chain; the page is then pushed at the head of the
// pool's circular page list and the pool counters updated.
namespace {
// Struct_140ce9610_pool: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ce9610_pool {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
}
namespace {
// Struct_140ce9610_page: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce9610_page {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // +08
    unsigned long long unk10;  // +10
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned short unk1E;               // 1E
};
static_assert(sizeof(Struct_140ce9610_page) == 0x20, "Struct_140ce9610_page layout");
}

// sub_140ce93f0  name: BSSmallBlockAllocatorUtil::Pool::AllocateFromPage  // src: FO4_PDB (?AllocateFromPage@Pool@BSSmallBlockAllocatorUtil@@QEAAPEAXPEAUBlockPage@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.2, 2.2 above the next one)
// sub_140ce93f0 -- small-block pool: pop one block off `page`'s free chain (page+0x10) and update
// the pool counters (pool+0x10 used--, +0x14 free++). Returns the block. If the page still has
// free blocks it becomes the pool's cursor (+8); if it just ran out it is unlinked from the
// pool's circular page list (+0 head) and re-queued at the head (accounting removed/re-added).
u64* BSSmallBlockAllocatorUtil__Pool::AllocateFromPage(void* page__p) {
    SKD_FN(140ce93f0);
    u64* pool /* src: GUESS (medium) */ = (u64*)this;
    Struct_140ce93f0_page* page /* src: GUESS (medium) */ = (Struct_140ce93f0_page*)page__p;
    u64* blk = (u64*)page->blocks;  // src: GUESS (high) popped block
    *(u64*)&page->blocks = *blk;
    --page->unk1A;
    unsigned int* poolCounters = (unsigned int*)pool;  // src: GUESS (medium) pool counters
    int used = (int)poolCounters[4] - 1;  // src: GUESS (medium) used-block count
    int freeN = (int)poolCounters[5] + 1;  // src: GUESS (medium) free-block count
    poolCounters[4] = used;
    poolCounters[5] = freeN;
    if (!page->unk1A) {
        u64* node = (u64*)page->right;  // src: GUESS (medium) next page in ring
        if (node == (u64*)page) {
            pool[0] = 0;
        } else {
            if ((u64*)page == (u64*)pool[0]) pool[0] = (u64)node;
            *node = page->left;
            *(u64*)((u64)page->left + 8) = (u64)node;
            used = poolCounters[4];
            freeN = poolCounters[5];
        }
        if ((u64*)page == (u64*)pool[1]) pool[1] = 0;
        int pageInUse = page->unk1A;  // src: GUESS (low) blocks in use on page
        poolCounters[4] = used - pageInUse;
        int cap = page->unk18;  // src: GUESS (low) capacity
        poolCounters[6] -= 0x2000;
        poolCounters[5] = pageInUse + freeN - cap;
        int pageInUse2 = page->unk1A;  // src: GUESS (low) blocks in use on page
        page->right = 0;
        page->left = 0;
        poolCounters[4] += pageInUse2;
        int cap2 = page->unk18;  // src: GUESS (low) capacity
        poolCounters[6] += 0x2000;
        poolCounters[5] += cap2 - pageInUse2;
        if (pool[0]) {
            *(u64*)&page->right = pool[0];
            page->left = *(u64*)pool[0];
            *(u64*)(*(u64*)pool[0] + 8) = (u64)page;
            *(u64*)pool[0] = (u64)page;
            return blk;
        }
        page->right = page;
        page->left = (u64)page;
        pool[0] = (u64)page;
    } else {
        pool[1] = (u64)page;
    }
    return blk;
}

// sub_140ce9510  name: BSSmallBlockAllocatorUtil::Pool::DeallocateToPage  // src: FO4_PDB (?DeallocateToPage@Pool@BSSmallBlockAllocatorUtil@@QEAA_NPEAUBlockPage@2@PEAX@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.2, 2.2 above the next one)
// sub_140ce9510 -- small-block pool: return one block `blk` to its page `page`.
// Pool (a1): +0 head page of a circular list, +8 tail/cursor page, +0x10 / +0x14 / +0x18
// accounting counters (used blocks, free blocks, page bytes 0x2000 per listed page).
// Page (a2): +0 next, +8 prev (circular), +0x10 free-block chain, +0x18 capacity (u16),
// +0x1a free count (u16). Pushes the block on the page's chain and bumps the pool counters.
// If the page now has exactly one free block and is not already the head, it is re-queued at
// the head of the list (accounting removed/re-added) and 0 is returned. Otherwise returns
// whether the page is now completely free (free count == capacity).
bool BSSmallBlockAllocatorUtil__Pool::DeallocateToPage(void* page__p, u64* blk) {
    SKD_FN(140ce9510);
    u64* pool = (u64*)this;
    Struct_140ce9510_page* page = (Struct_140ce9510_page*)page__p;
    *blk = (u64)page->unk10;
    ++page->unk1A;
    page->unk10 = blk;
    unsigned int* counters = (unsigned int*)pool;  // src: GUESS (medium) pool accounting counters at +0x10..+0x18
    unsigned int usedBefore = counters[4];  // src: GUESS (medium) used-block count before this free
    unsigned int freeBefore = counters[5] - 1;  // src: GUESS (medium) free-block count after this free
    counters[5] = freeBefore;
    unsigned int usedNow = usedBefore + 1;  // src: GUESS (medium) used-block count after this free
    counters[4] = usedNow;
    unsigned short freeCount = page->unk1A;  // src: GUESS (medium) page free-block count
    if (freeCount != 1 || (u64*)page == (u64*)pool[0])
        return freeCount == page->unk18;  // src: GUESS (low)

    u64* prevPage = (u64*)page->unk08;  // src: GUESS (medium) previous page in the circular list
    if (prevPage == (u64*)page) {
        pool[0] = 0;
    } else {
        *prevPage = page->unk00;
        ((Struct_140ce9510_unk00*)page->unk00)->unk08 = (u64)prevPage;
        usedNow = counters[4];
        freeBefore = counters[5];
    }
    if ((u64*)page == (u64*)((Struct_140ce9510_a0*)pool)->unk08) ((Struct_140ce9510_a0*)pool)->unk08 = 0;
    unsigned int freeCountA = page->unk1A;  // src: GUESS (medium) free count used for removal
    counters[4] = usedNow - freeCountA;
    unsigned int capA = page->unk18;  // src: GUESS (medium) page capacity
    counters[6] += 0xFFFFE000u;
    counters[5] = freeCountA + freeBefore - capA;
    unsigned int freeCountB = page->unk1A;  // src: GUESS (medium) free count used for re-add
    page->unk08 = 0;
    page->unk00 = 0;
    counters[4] += freeCountB;
    unsigned int capB = page->unk18;  // src: GUESS (medium) page capacity
    counters[6] += 0x2000;
    counters[5] += capB - freeCountB;
    if (pool[0]) {
        *(u64*)&page->unk08 = pool[0];
        page->unk00 = *(u64*)pool[0];
        ((Struct_140ce9510_pool*)(*(u64*)pool[0]))->unk08 = (u64)page;
        *(u64*)pool[0] = (u64)page;
    } else {
        page->unk08 = page;
        page->unk00 = (u64)page;
    }
    pool[0] = (u64)page;
    if (!((Struct_140ce9510_a0*)pool)->unk08) ((Struct_140ce9510_a0*)pool)->unk08 = (u64)page;
    return false;
}

// sub_140ce9610  name: BSSmallBlockAllocatorUtil::Pool::AddPage  // src: FO4_PDB (BSSmallBlockAllocatorUtil::Pool::AddPage, grow rv6 G1)
// sub_140ce9610 -- small-block pool: carve a fresh 0x2000-byte arena chunk `mem` into free blocks
// and attach it to the pool as page `page`.
// Pool (a1): +0 head page of circular list, +8 tail page, +0x10 used-block count, +0x14 free-block
// count, +0x18 page bytes, +0x1c block size (dword). Page: +0 next, +8 prev, +0x10 free chain head,
// +0x18 capacity (u16), +0x1a free count (u16), +0x1c block size (u16), +0x1e 0xDEAF marker.
// Blocks are threaded into a singly linked free chain; the page is then pushed at the head of the
// pool's circular page list and the pool counters updated.
u64* BSSmallBlockAllocatorUtil__Pool::AddPage(u64* page /* src: GUESS (medium) */, u64* mem /* src: GUESS (medium) */) {
    SKD_FN(140ce9610);
    Struct_140ce9610_pool* pool /* src: GUESS (medium) */ = (Struct_140ce9610_pool*)this;
    unsigned long long bs = pool->unk1C;  // src: GUESS (medium) block size from pool +0x1c
    u64* prev = 0;  // src: GUESS (medium) previously threaded free block
    ((Struct_140ce9610_page*)page)->unk1C = bs;
    ((Struct_140ce9610_page*)page)->unk1E = 0xDEAF;  // page validity marker
    unsigned left = 0x2000;  // src: GUESS (high) arena bytes remaining
    page[0] = 0;
    ((Struct_140ce9610_page*)page)->unk08 = 0;
    unsigned short n = 0;  // src: GUESS (medium) number of blocks carved
    for (; left >= (unsigned)bs; mem = (u64*)((char*)mem + bs)) {
        *mem = (u64)prev;  // link block into free chain
        left -= (unsigned)bs;
        prev = mem;
        ++n;
    }
    ((Struct_140ce9610_page*)page)->unk18 = n;
    ((Struct_140ce9610_page*)page)->unk1A = n;
    ((Struct_140ce9610_page*)page)->unk10 = (u64)prev;
    pool->unk10 += n;
    unsigned cap = ((Struct_140ce9610_page*)page)->unk18;  // src: GUESS (medium) page capacity
    pool->unk18 += 0x2000;
    pool->unk14 += cap - n;
    u64* head = (u64*)((u64*)pool)[0];  // src: GUESS (medium) current head page
    if (head) {
        ((Struct_140ce9610_page*)page)->unk08 = (u64)head;
        page[0] = *(u64*)((u64*)pool)[0];
        ((Struct_140ce9610_pool_b*)(*(u64*)((u64*)pool)[0]))->unk08 = (u64)page;
        head = (u64*)((u64*)pool)[0];
        *(u64*)((u64*)pool)[0] = (u64)page;
    } else {
        ((Struct_140ce9610_page*)page)->unk08 = (u64)page;
        page[0] = (u64)page;
    }
    bool noTail = pool->unk08 == 0;  // src: GUESS (medium) pool has no tail page yet
    ((u64*)pool)[0] = (u64)page;
    if (noTail) pool->unk08 = (u64)page;
    return head;
}
