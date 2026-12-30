// BSSmallBlockAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocator.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSSmallBlockAllocator.cpp.
#include "types/BSSmallBlockAllocator.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ceafb0_megaBlockPageList_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceafb0_megaBlockPageList_b {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
};
}

namespace {
// Struct_140cea7e0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140cea7e0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long currentPage;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cea7e0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cea7e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cea7e0_pool: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cea7e0_pool {
    unsigned char _pad_0[0x8];
    unsigned long long prev;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ceafb0_unk1FFFE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceafb0_unk1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    unsigned long long next;  // 1FFFE8  src: GUESS (medium)
};
}

namespace {
// Struct_140ceafb0_megaBlockPageList: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ceafb0_megaBlockPageList {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
};
}

namespace {
// Struct_140ceafb0_x1FFFE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceafb0_x1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    unsigned long long next;  // 1FFFE8  src: GUESS (medium)
};
}

namespace {
// Struct_140cea730_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea730_this_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140cea730_this_el) == 0x48, "Struct_140cea730_this_el layout");
}

namespace {
// Struct_140cea9a0_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea9a0_bucket {
    unsigned char _pad_0[0x18];
    unsigned int freeCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cea9a0_bucket) == 0x1C, "Struct_140cea9a0_bucket layout");
}

namespace {
// Struct_140ceaa40_pool: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceaa40_pool {
    unsigned char _pad_0[0x8];
    unsigned long long head;           // 08  src: GUESS (medium)
    char* currentPage;                        // 10  src: GUESS (medium)
    unsigned int freeBlockCount;                 // 18  src: GUESS (medium)
    unsigned int usedBlockCount;                 // 1C  src: GUESS (medium)
    int pageBytes;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned int minRetainedBlocks;                 // 30  src: GUESS (medium)
    int disableDecommit;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceaa40_pool) == 0x38, "Struct_140ceaa40_pool layout");
}

namespace {
// Struct_140ceabd0_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceabd0_blk {
    unsigned char _pad_0[0x1FFFE0];
    long long prev;  // 1FFFE0  src: GUESS (medium)
    long long next;  // 1FFFE8  src: GUESS (medium)
    unsigned char _pad_1FFFF0[0x8];
    unsigned short freeBlockCount;  // 1FFFF8  src: GUESS (medium)
    unsigned char _pad_1FFFFA[0x6];
};
static_assert(sizeof(Struct_140ceabd0_blk) == 0x200000, "Struct_140ceabd0_blk layout");
}

namespace {
// Struct_140ceabd0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceabd0_next {
    unsigned char _pad_0[0x1FFFE0];
    long long prev;  // 1FFFE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceabd0_next) == 0x1FFFE8, "Struct_140ceabd0_next layout");
}

namespace {
// Struct_140ceabd0_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceabd0_prev {
    unsigned char _pad_0[0x1FFFE8];
    long long next;  // 1FFFE8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceabd0_prev) == 0x1FFFF0, "Struct_140ceabd0_prev layout");
}

namespace {
// Struct_140cea7e0_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cea7e0_page {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long prev;           // 08  src: GUESS (medium)
    void* blk;                        // 10  src: GUESS (low)
    unsigned short capacity;               // 18  src: GUESS (low)
    unsigned short freeCount;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140cea7e0_page) == 0x20, "Struct_140cea7e0_page layout");
}

// Opaque_140cea9a0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cea9a0_mem;

// Opaque_140cea9a0_page: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cea9a0_page;

namespace {
// Struct_140ceaa40_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ceaa40_page {
    unsigned long long prev;           // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned short pageFreeCount;               // 18  src: GUESS (low)
    unsigned short freeBlockCount;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ceaa40_page) == 0x20, "Struct_140ceaa40_page layout");
}
typedef unsigned long long u64;
extern "C" void BSSmallBlockAllocatorUtil_Pool_AddPage(void* pool, void* page, void* base);  // 140ce9610
namespace {
struct CsGuard {
    CRITICAL_SECTION* cs;
    __forceinline CsGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CsGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}
extern "C" bool BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(u64* pool, char* page, u64* blk);  // 140ce9510
extern "C" void BSSmallBlockAllocator_FreeBlockPage(BSSmallBlockAllocator* heap, char* page, char* chunk, bool flag);  // 140ceafb0
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned long long, unsigned long);
namespace {
struct Slot {
    char d[0x20];
};
}
namespace {
// Struct_140cea430_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea430_out_2 {
    unsigned char _pad_0[0xC];
    unsigned int blockSize;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x4];
    unsigned int unk1C;  // 1C
    unsigned char _pad_20[0x4];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140cea430_out_2) == 0x28, "Struct_140cea430_out_2 layout");
}
namespace {
// Struct_140cea430_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea430_b_2 {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
};
static_assert(sizeof(Struct_140cea430_b_2) == 0x24, "Struct_140cea430_b_2 layout");
}
namespace {
// Struct_140cea430_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cea430_b {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned char criticalSection[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cea430_b) == 0x30, "Struct_140cea430_b layout");
}
namespace {
// Struct_140cea430_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cea430_out {
    char* poolName;                        // 00  src: GUESS (medium)
    long long overheadBytes;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140cea430_out) == 0x30, "Struct_140cea430_out layout");
}
extern "C" char str_141a22948[];
namespace {
// Struct_140ceafb0_next: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceafb0_next {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceafb0_next) == 0x1FFFE8, "Struct_140ceafb0_next layout");
}

namespace {
// Struct_140ceafb0_slab: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceafb0_slab {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // +1FFFE0  src: GUESS (medium)
    unsigned long long next;  // +1FFFE8  src: GUESS (medium)
    unsigned long long freeChunkHead;  // +1FFFF0  src: GUESS (medium)
    unsigned short freeChunkCount;  // 1FFFF8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceafb0_slab) == 0x200000, "Struct_140ceafb0_slab layout");
}
namespace {
// Struct_140ceafb0_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ceafb0_chunk {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xE];
    unsigned short freeMarker;  // 1E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceafb0_chunk) == 0x20, "Struct_140ceafb0_chunk layout");
}

namespace {
// One size class of the allocator (the pools start at +08, 0x48 apart).
struct SmallBlockPool {
    void* lists[3];
    unsigned int blockSize;
    CRITICAL_SECTION lock;  // 20
};
static_assert(sizeof(SmallBlockPool) == 0x48, "SmallBlockPool layout");
struct SmallBlockPoolLock {
    CRITICAL_SECTION* section;
    explicit SmallBlockPoolLock(CRITICAL_SECTION* s) : section(s) { EnterCriticalSection(section); }
    ~SmallBlockPoolLock() {
        if (section)
            LeaveCriticalSection(section);
    }
};
}

// sub_140cea730  name: BSSmallBlockAllocator::BaseAllocate  // src: FO4_PDB (BSSmallBlockAllocator::BaseAllocate, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140cea730 -- BSSmallBlockAllocator::BaseAllocate(size, alignment, flag): round the request
// up to a size class (8-byte granularity, <=0x200), lock that bucket's critical section
// (bucket stride 0x48, CS at bucket-0x20) and allocate from the bucket. 0 for large requests.
char* BSSmallBlockAllocator::BaseAllocate(size_t size /* src: GUESS (high) */, unsigned align /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140cea730);
    const unsigned long long kMinBlock = 8;
    unsigned long long requested = align;
    unsigned long long alignment = requested > kMinBlock ? requested : kMinBlock;
    unsigned long long cls = (size + alignment - 1) & (0 - alignment);  // src: GUESS (medium) (rounded size class)
    cls = cls <= kMinBlock ? kMinBlock : cls;
    char* result = 0;
    if (cls <= 0x200) {
        SmallBlockPool& pool = ((SmallBlockPool*)pools)[(cls >> 3) - 1];
        SmallBlockPoolLock guard(&pool.lock);
        result = (char*)this->AllocateFromPool((unsigned long long*)&pool, flag);
    }
    return result;
}

// sub_140cea7e0  name: BSSmallBlockAllocator::AllocateFromPool  // src: FO4_PDB (BSSmallBlockAllocator::AllocateFromPool, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140cea7e0 -- small-block pool Allocate: pick a page from the size-class pool
// (pool+0 head page, +8 cursor page, +0x10/+0x14 used/free counters, +0x18 byte total of listed
// pages, page: +0/+8 circular links, +0x10 free-block chain, +0x18 capacity u16, +0x1a free u16).
// When the pool has no free blocks, take a fresh 8KB page from the heap under the heap lock
// (+0x1208) via sub_140ceacc0 and register it with sub_140ce9610. Pops the block off the page's
// chain, updates the counters, and keeps the page cursor / page list consistent (a page that
// just ran out of blocks is unlinked and re-queued at the list head). Returns 0 on failure.
unsigned long long* BSSmallBlockAllocator::AllocateFromPool(unsigned long long* pool /* src: GUESS (medium) size-class pool */, unsigned char flag /* src: GUESS (low) allocation flag */) {
    SKD_FN(140cea7e0);
    Struct_140cea7e0_page* page;  // src: GUESS (medium) current page
    unsigned int* pc = (unsigned int*)pool;  // src: GUESS (medium) pool counters view (+0x10/+0x14)
    if (pc[4]) {
        page = (Struct_140cea7e0_page*)((Struct_140cea7e0_a0*)pool)->currentPage;
        if (!page || !page->freeCount) page = (Struct_140cea7e0_page*)pool[0];
    } else {
        LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(&this->lock);  // src: GUESS (medium) heap lock at +0x1208
        u64* base = 0;  // src: GUESS (medium) new page base out-param
        EnterCriticalSection(cs);
        page = (Struct_140cea7e0_page*)this->AllocBlockPage((unsigned long long*)&base, flag);
        if (cs) LeaveCriticalSection(cs);
        if (!page) return 0;
        BSSmallBlockAllocatorUtil_Pool_AddPage(pool, page, base);
    }
    if (!page) return 0;
    u64* blk = (u64*)page->blk;  // src: GUESS (medium) popped free block
    *(u64*)&page->blk = *blk;
    --page->freeCount;
    int usedCount = (int)pc[4] - 1;  // src: GUESS (medium) used-block count after alloc
    int freeCount = (int)pc[5] + 1;  // src: GUESS (medium) free-block count after alloc
    pc[4] = usedCount;
    pc[5] = freeCount;
    if (!page->freeCount) {
        u64* node = (u64*)page->prev;  // src: GUESS (medium) next page in circular list
        if (node == (u64*)page) {
            pool[0] = 0;
        } else {
            if ((u64*)page == (u64*)pool[0]) pool[0] = (u64)node;
            *node = page->next;
            ((Struct_140cea7e0_unk00*)page->next)->prev = (u64)node;
            usedCount = pc[4];
            freeCount = pc[5];
        }
        if ((u64*)page == (u64*)((Struct_140cea7e0_a0*)pool)->currentPage) ((Struct_140cea7e0_a0*)pool)->currentPage = 0;
        int freeInPage1 = page->freeCount;  // src: GUESS (medium) free blocks in page
        pc[4] = usedCount - freeInPage1;
        int capacity = page->capacity;  // src: GUESS (medium) page block capacity
        pc[6] -= 0x2000;
        pc[5] = freeInPage1 + freeCount - capacity;
        int freeInPage2 = page->freeCount;  // src: GUESS (medium) free blocks in page
        page->prev = 0;
        page->next = 0;
        pc[4] += freeInPage2;
        int capacity2 = page->capacity;  // src: GUESS (medium) page block capacity
        pc[6] += 0x2000;
        pc[5] += capacity2 - freeInPage2;
        if (pool[0]) {
            page->prev = pool[0];
            page->next = *(u64*)pool[0];
            ((Struct_140cea7e0_pool*)(*(u64*)pool[0]))->prev = (u64)page;
            *(u64*)pool[0] = (u64)page;
            return blk;
        }
        page->prev = (u64)page;
        page->next = (u64)page;
        pool[0] = (u64)page;
    } else {
        ((Struct_140cea7e0_a0*)pool)->currentPage = (u64)page;
    }
    return blk;
}

// sub_140cea9a0  name: BSSmallBlockAllocator::RegisterUserPool  // src: FO4_PDB (BSSmallBlockAllocator::RegisterUserPool, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.834), agrees with candidate rank 1)
// sub_140cea9a0 -- BSSmallBlockAllocator: grow bucket `b` until it holds at least `want` free
// blocks. Under the allocator critical section (+0x1208) it repeatedly asks the arena for a fresh
// 0x2000-byte chunk (sub_140ceacc0, out param = chunk memory) and carves it into the bucket's pool
// (bucket+8) with sub_140ce9610, stopping when the counter at bucket+0x18 reaches `want` or the
// arena is exhausted.
void BSSmallBlockAllocator::RegisterUserPool(char* bucket /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    SKD_FN(140cea9a0);
    CsGuard g((CRITICAL_SECTION*)&this->lock);  // allocator critical section at +0x1208
    Opaque_140cea9a0_mem* pbuffer /* name src: FO4_PDB */ = 0;  // name was: mem (GUESS medium)  chunk memory out-param for sub_140ceacc0
    while (((Struct_140cea9a0_bucket*)bucket)->freeCount < want) {
        Opaque_140cea9a0_page* page = (Opaque_140cea9a0_page*)this->AllocBlockPage((unsigned long long*)&pbuffer, true);  // src: GUESS (medium)
        if (!page) break;
        BSSmallBlockAllocatorUtil_Pool_AddPage(bucket + 8, page, pbuffer);
    }
}

// sub_140ceaa40  name: BSSmallBlockAllocator::DeallocateToUserPool  // src: FO4_PDB (BSSmallBlockAllocator::DeallocateToUserPool, Diaphora partial match (Same rare MD Index, ratio 0.943), agrees with candidate rank 1)
// sub_140ceaa40 -- small-block allocator: free `blk` into pool `pool` (heap = bucket owner).
// Locate the 8 KB page header of the block inside its 2 MB-aligned arena chunk (arena base at
// heap+0x1238), push the block on the page (sub_140ce9510). If the page became completely free
// and the pool still has at least pool->+0x30 other free blocks, unlink the page from the pool's
// circular list, fix the pool counters and hand the page back to the arena under the heap
// critical section (sub_140ceafb0, then trim with sub_140ceabd0).
void BSSmallBlockAllocator::DeallocateToUserPool(char* pool /* src: GUESS (medium) */, unsigned long long* blk /* src: GUESS (medium) */) {
    SKD_FN(140ceaa40);
    u64 base = (u64)this->allocBase;  // src: GUESS (medium) arena base, 2 MB-aligned chunks
    u64 chunk = base + (((u64)blk - base) & 0xFFFFFFFFFFE00000ull);  // src: GUESS (medium) 2 MB chunk containing blk
    Struct_140ceaa40_page* page = (Struct_140ceaa40_page*)(chunk + 0x20 * (((long long)((long long)blk - (long long)chunk) >> 13) + 0xFF00));  // src: GUESS (medium) 8 KB page header
    if (BSSmallBlockAllocatorUtil_Pool_DeallocateToPage((u64*)(pool + 8), (char*)page, blk)) {
        unsigned poolTotal = ((Struct_140ceaa40_pool*)pool)->freeBlockCount + ((Struct_140ceaa40_pool*)pool)->usedBlockCount;  // src: GUESS (low) pool block total
        unsigned pageUsed = page->freeBlockCount;  // src: GUESS (low) blocks in use on page
        if (poolTotal > pageUsed && poolTotal - pageUsed >= ((Struct_140ceaa40_pool*)pool)->minRetainedBlocks) {
            u64* nxt = (u64*)page->next;  // src: GUESS (medium) next page in pool's circular list
            if (nxt == (u64*)page) {
                ((Struct_140ceaa40_pool*)pool)->head = 0;
            } else {
                if ((char*)page == (char*)((Struct_140ceaa40_pool*)pool)->head) *(u64**)&((Struct_140ceaa40_pool*)pool)->head = nxt;
                *nxt = page->prev;
                *(u64*)((u64)page->prev + 8) = (u64)nxt;
            }
            if ((char*)page == ((Struct_140ceaa40_pool*)pool)->currentPage) ((Struct_140ceaa40_pool*)pool)->currentPage = nullptr;
            int pageUsedCount = page->freeBlockCount;  // src: GUESS (low) blocks in use on page
            *(int*)&((Struct_140ceaa40_pool*)pool)->freeBlockCount -= pageUsedCount;
            int pageFreeCount = page->pageFreeCount;  // src: GUESS (low) free blocks on page
            ((Struct_140ceaa40_pool*)pool)->pageBytes -= 0x2000;
            *(int*)&((Struct_140ceaa40_pool*)pool)->usedBlockCount += pageUsedCount - pageFreeCount;
            page->next = 0;
            page->prev = 0;
            CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&this->lock;  // src: GUESS (high) this critical section
            EnterCriticalSection(cs);
            BSSmallBlockAllocator_FreeBlockPage(this, (char*)page, (char*)chunk, ((Struct_140ceaa40_pool*)pool)->disableDecommit == 0);
            this->PopUnusedBlockPages();
            if (cs) LeaveCriticalSection(cs);
        }
    }
}

// sub_140ceabd0  name: BSSmallBlockAllocator::PopUnusedBlockPages  // src: FO4_PDB (BSSmallBlockAllocator::PopUnusedBlockPages, callgraph sim 1.00)
// sub_140ceabd0 - arena trim: walk back from the committed top (this+0x1248)
// toward the base (this+0x1240) over 2 MB blocks that are completely free
// (tag word 0xff at block+0x1ffff8), unlinking each from the block ring
// (links at block+0x1fffe0 / +0x1fffe8, ring head +0x1250, cursor +0x1258) and
// subtracting 0xff from the free-slot counter at +0x1260. If decommit is
// enabled (+0x1264) and at least 2 MB is reclaimable, VirtualFree(MEM_DECOMMIT)
// the tail and move the top down.
void BSSmallBlockAllocator::PopUnusedBlockPages() {
    SKD_FN(140ceabd0);
    char* top = this->blockPageCommit;  // src: GUESS (medium) committed top cursor
    if (top > this->blockPageCommitMin) {
        Struct_140ceabd0_blk* blk = (Struct_140ceabd0_blk*)(top - 0x200000);  // src: GUESS (medium) 2 MB block being tested
        do {
            if (blk->freeBlockCount != 0xff)
                break;
            Struct_140ceabd0_next* next = (Struct_140ceabd0_next*)blk->next;  // src: GUESS (high) ring forward link
            if ((char*)blk == (char*)this->megaBlockCurrAlloc)
                this->megaBlockCurrAlloc = nullptr;
            if ((long long)next == (long long)blk) {
                this->megaBlockPageList = nullptr;
            } else {
                if ((char*)blk == (char*)this->megaBlockPageList)
                    this->megaBlockPageList = next;
                next->prev = blk->prev;
                Struct_140ceabd0_prev* prev = (Struct_140ceabd0_prev*)blk->prev;  // src: GUESS (medium) ring back link
                prev->next = (long long)next;
            }
            this->totalFreeBlockPages -= 0xff;
            top = (char*)blk;
            --blk;
        } while (top > this->blockPageCommitMin);
        if (*(char*)&this->allowDecommits) {
            unsigned long long span = this->blockPageCommit - top;  // src: GUESS (medium) reclaimable byte count
            if (span >= 0x200000) {
                VirtualFree(top, span, 0x4000);
                this->blockPageCommit = top;
            }
        }
    }
}

// sub_140cea3f0  name: BSSmallBlockAllocator::Size  // src: COMMONLIB (vtable slot 0x1: std::size_t Size(const void* a_block) const override)
// sub_140cea3f0 -- BSSmallBlockAllocator: locate the 2MB page containing `block` (pages start at
// the arena base at +0x1238) and read the 16-bit size-class field of the 32-byte slot that
// describes the 8KB block holding `block`.
unsigned short BSSmallBlockAllocator::Size_140cea3f0(unsigned long long block /* src: GUESS (medium) */) {
    SKD_FN(140cea3f0);
    unsigned long long base = (unsigned long long)this->allocBase;  // src: GUESS (medium) arena base read as integer
    unsigned long long page = base + ((block - base) & 0xFFFFFFFFFFE00000ull);  // src: GUESS (medium) 2MB-aligned page start
    Slot* slots = (Slot*)page;  // src: GUESS (medium) slot array at page start
    return *(unsigned short*)((char*)&slots[(long long)(block - page) >> 13] + 0x1FE01C);
}

// sub_140cea430  name: BSSmallBlockAllocator::GetPoolStats  // src: FO4_PDB (BSSmallBlockAllocator::GetPoolStats, string sim 0.93)
// sub_140cea430 -- small-block allocator: fill a 0x30-byte pool-statistics record for bucket
// `idx` (< 0x40; each bucket is 0x48 bytes at heap+8, its critical section at bucket+0x28 is
// held while reading). Returns false for an out-of-range bucket.
bool BSSmallBlockAllocator::GetPoolStats(void* out__p, unsigned idx) {
    SKD_FN(140cea430);
    char* heap = (char*)this;
    Struct_140cea430_out* out = (Struct_140cea430_out*)out__p;
    if (idx >= 0x40) return false;
    Struct_140cea430_b* b = (Struct_140cea430_b*)(heap + 0x48ull * idx);  // src: GUESS (medium) bucket pointer
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&b->criticalSection;  // src: GUESS (medium) bucket lock
    EnterCriticalSection(cs);
    out->overheadBytes = 0;
    out->unk10 = 0;
    out->unk18 = 0;
    out->unk20 = 0;
    out->unk28 = 0;
    out->poolName = str_SmallBlockPool;
    *(unsigned int*)&out->overheadBytes = 0x20 * (b->unk20 >> 13) + 0x48;
    ((Struct_140cea430_out_2*)out)->blockSize = 8 * idx;
    *(unsigned int*)&out->unk10 = b->unk20;
    ((Struct_140cea430_out_2*)out)->unk14 = ((Struct_140cea430_b_2*)b)->unk22;
    *(unsigned int*)&out->unk18 = b->unk20;
    ((Struct_140cea430_out_2*)out)->unk1C = ((Struct_140cea430_b_2*)b)->unk22;
    ((Struct_140cea430_out_2*)out)->unk24 = b->unk18;
    *(unsigned int*)&out->unk28 = b->unk1C;
    if (cs) LeaveCriticalSection(cs);
    return true;
}

// sub_140ceafb0  name: BSSmallBlockAllocator::FreeBlockPage  // src: FO4_PDB (BSSmallBlockAllocator::FreeBlockPage, Diaphora partial match (Local affinity, ratio 0.990), agrees with candidate rank 1)
// sub_140ceafb0 -- small-block heap: return the 8KB page descriptor `page` (0x20-byte record) to its 2 MB-aligned chunk `slab`.
// The slab keeps its control block at the very end (slab + 0x1fffe0..): +0x1fffe0 prev slab,
// +0x1fffe8 next slab (circular list), +0x1ffff0 free-chunk chain head, +0x1ffff8 free count
// (u16). Pushes the chunk (tagging it with 0xfeed at +0x1e). When the slab goes from 0 to 1
// free chunks and is neither alone nor already the list head (heap+0x1250), it is moved to the
// head of the heap's slab list. Heap: +0x1250 head slab, +0x1258 tail slab, +0x1260 count.
// (The 4th argument, passed by sub_140cea5b0 from heap+0x1264, is not read by the routine.)
void BSSmallBlockAllocator::FreeBlockPage(void* chunk__p, void* slab__p, unsigned char /*unused*/) {
    SKD_FN(140ceafb0);
    Struct_140ceafb0_chunk* chunk /* src: GUESS (medium) */ = (Struct_140ceafb0_chunk*)chunk__p;
    Struct_140ceafb0_slab* slab /* src: GUESS (medium) */ = (Struct_140ceafb0_slab*)slab__p;
    chunk->next = slab->freeChunkHead;
    ++slab->freeChunkCount;
    slab->freeChunkHead = (u64)chunk;
    chunk->freeMarker = 0xFEED;
    if (slab->freeChunkCount == 1) {
        Struct_140ceafb0_next* next = (Struct_140ceafb0_next*)slab->next;  // src: GUESS (medium)
        if ((char*)next != (char*)slab && (char*)slab != (char*)(u64)this->megaBlockPageList) {
            next->prev = slab->prev;
            ((Struct_140ceafb0_unk1FFFE0*)slab->prev)->next = (u64)next;
            slab->next = (u64)this->megaBlockPageList;
            slab->prev = ((Struct_140ceafb0_megaBlockPageList*)this->megaBlockPageList)->prev;
            ((Struct_140ceafb0_x1FFFE0*)(((Struct_140ceafb0_megaBlockPageList_b*)this->megaBlockPageList)->prev))->next = (u64)slab;
            ((Struct_140ceafb0_megaBlockPageList*)this->megaBlockPageList)->prev = (u64)slab;
            *(u64*)&this->megaBlockPageList = (u64)slab;
        }
        ++this->totalFreeBlockPages;
        if (!(u64)this->megaBlockCurrAlloc) *(u64*)&this->megaBlockCurrAlloc = (u64)slab;
    } else {
        ++this->totalFreeBlockPages;
    }
}
