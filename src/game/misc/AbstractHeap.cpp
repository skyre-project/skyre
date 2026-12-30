// AbstractHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AbstractHeap.h
#include "array_element.h"
#include "types/HeapBlock.h"
#include "types/HeapStats.h"
#include "types/AbstractHeap.h"
#include <windows.h>
#include "types/MemoryHeap.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140cec380_nb: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140cec380_nb {
    unsigned char _pad_0[0x8];
    unsigned long long previous;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cecb60_apPointer: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cecb60_apPointer {
    unsigned long long sizeAndFlags;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_140cecc40_nx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cecc40_nx {
    unsigned char _pad_0[0x28];
    void* previous;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140cecd00_nx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cecd00_nx {
    unsigned char _pad_0[0x28];
    unsigned long long previous;  // 28  src: GUESS (medium)
};
}

namespace {
}

namespace {
// Struct_AbstractHeap_smallFreeLists: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_AbstractHeap_smallFreeLists {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140ced080_hp: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ced080_hp {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ced140_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_140ced140_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long prev;           // 10  src: GUESS (medium)
    unsigned long long next;           // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ced140_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ced140_prev {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ced140_next: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ced140_next {
    unsigned char _pad_0[0x10];
    unsigned long long prev;  // 10  src: GUESS (medium)
};
}
struct IMemoryHeap;
extern "C" void IMemoryHeap_dtor_ebe10(IMemoryHeap*);  // 140cebe10
extern "C" char vtbl_141a22bb0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140cec1c0_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cec1c0_prev {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}
namespace {
// Struct_140cec1c0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cec1c0_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
typedef unsigned long long u64;
extern "C" unsigned long long HeapBlockFreeHead_TreeRemove(void* node);
extern "C" u64* MemoryHeap_FindBestFitNode(u64 head, u64 size);
extern "C" u64* TreeNodeInOrderSuccessor(u64* node);
extern "C" void AbstractHeap_RemoveBlockFromFreeList(AbstractHeap* heap, u64* node);
extern "C" void AbstractHeap_AddBlockToFreeList(AbstractHeap* heap, u64* node);
extern "C" void sub_140ced290(void* addr, u64 size);
extern "C" void AbstractHeap_TryAndDefragment(AbstractHeap* heap, u64* node);
#define Q(p, o) (*(u64*)((char*)(p) + (o)))
#define MASK 0x1FFFFFFFFFFFFFFFull
#define FREE 0x4000000000000000ull
#define UNCOMM 0x2000000000000000ull
#define FLAGS 0xE000000000000000ull
namespace {
struct CSGuard {
    CRITICAL_SECTION* cs;
    explicit CSGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CSGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}
// 140cecd00: CoalesceAndTrimFreeBlocks
namespace {
struct CSLock {
    CRITICAL_SECTION* cs;
    __forceinline CSLock(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CSLock() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}
struct AbstractHeap;
extern "C" void AbstractHeap_MergeFreeBlocks(AbstractHeap* heap, void* node, void* prev);
extern "C" void HeapBlockFreeHead_TreeInsert(void* slot /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */);
extern "C" unsigned long long AbstractHeap_BaseAllocate(AbstractHeap*, unsigned long long, unsigned long long, bool);

// sub_140cebf40  name: AbstractHeap::~AbstractHeap  // src: GUESS (confidence: high) (installs the AbstractHeap vtable, deletes the critical section at +8, chains to base dtor sub_140ceb)
// sub_140cebf40 -- AbstractHeap destructor: install the AbstractHeap vtable, delete the heap's
// critical section (+8) and chain to the base dtor (sub_140cebe10).
void AbstractHeap::Destruct() {
    SKD_FN(140cebf40);
    (*(void**)this) = vtbl_141a22bb0;
    DeleteCriticalSection((CRITICAL_SECTION*)&this->criticalSection);
    IMemoryHeap_dtor_ebe10(this);
}

namespace {
// block header word: bit 62 = free-list flag, bit 61 = held back, low 61 bits = payload size
__forceinline bool IsFreeBlock(const HeapBlock* block) { return ((unsigned long long)block->memSize >> 62) & 1; }
__forceinline bool IsHeldBlock(const HeapBlock* block) { return ((unsigned long long)block->memSize >> 61) & 1; }
__forceinline unsigned long long BlockSize(const HeapBlock* block) { return block->memSize & 0x1FFFFFFFFFFFFFFFull; }
// holds the heap's critical section for a scope
struct HeapStatsGuard_140cebf80 {
    LPCRITICAL_SECTION cs;
    __forceinline explicit HeapStatsGuard_140cebf80(LPCRITICAL_SECTION section) : cs(section) { EnterCriticalSection(cs); }
    __forceinline ~HeapStatsGuard_140cebf80() { if (cs) LeaveCriticalSection(cs); }
};
}

// sub_140cebf80  name: AbstractHeap::GetHeapStats  // src: COMMONLIB (vtable slot 0xc: virtual void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override)
// sub_140cebf80 -- ScrapHeap/large-block heap statistics snapshot into `stats` under the
// heap's critical section (+8).  With `fullBlockInfo` set, recounts used/free bytes by walking the
// block chain from +0x90 to +0x98 (block header qword: bit62 = used flag, bit61 = other
// flag, low 61 bits = payload size, header 0x20 bytes); otherwise takes the cached counters.
// body: MUDCRAB (unmapped/support/AbstractHeap_cebf80.cpp)
void AbstractHeap::GetHeapStats(HeapStats* stats /* src: GUESS (medium) */, bool fullBlockInfo /* src: GUESS (high) */) {
    SKD_FN(140cebf80);
    HeapStatsGuard_140cebf80 guard((LPCRITICAL_SECTION)&this->criticalSection);
    stats->heapName = this->name;
    stats->memHeapSize = this->memHeapSize;
    stats->memHeapCommitted = this->currentSize;
    stats->memAllocatedToBlocks = this->memAllocated;
    stats->numBlocks = this->numBlocks;
    stats->numFreeBlocks = this->numFreeBlocks;
    stats->heapOverhead = 0x2A8;
    stats->freeListOverhead = 0x200;
    stats->blockOverhead = (long long)(this->numBlocks << 5);
    HeapBlock* block = this->blockHead;  // src: GUESS (medium)
    stats->memFreeInBlocks = this->memAllocated - this->blockMemAllocated;
    stats->memUsedInBlocks = this->blockMemAllocated;
    stats->smallestFreeBlock = 0xFFFFFFFull;
    stats->largestFreeBlock = 0;
    if (fullBlockInfo) {
        // recount from the block chain instead of trusting the cached counters
        stats->memFreeInBlocks = 0;
        stats->memUsedInBlocks = 0;
        while (block) {
            if (IsFreeBlock(block) && !IsHeldBlock(block)) {
                const unsigned long long size = BlockSize(block);  // src: GUESS (medium)
                stats->memFreeInBlocks += size + 0x20;
                if (size < stats->smallestFreeBlock)
                    stats->smallestFreeBlock = size;
                if (size > stats->largestFreeBlock)
                    stats->largestFreeBlock = size;
            } else {
                stats->memUsedInBlocks += BlockSize(block) + 0x20;
            }
            if ((void*)block == (void*)this->blockTail)
                block = nullptr;
            else
                block = (HeapBlock*)((char*)block + 0x20 + BlockSize(block));
        }
        if (!stats->numFreeBlocks)
            stats->smallestFreeBlock = 0;
    }
    stats->totalFree = stats->memHeapSize - stats->memAllocatedToBlocks + stats->memFreeInBlocks;
}

// sub_140ced240  name: AbstractHeap::~AbstractHeap  // src: COMMONLIB (vtable slot 0x0: virtual ~AbstractHeap())
// sub_140ced240 -- AbstractHeap scalar deleting destructor: delete the heap's critical section
// (+8), run the base destructor, free the 0x2a8-byte object when flags&1.
AbstractHeap* AbstractHeap::DeletingDtor(unsigned int flags) {
    SKD_FN(140ced240);
    *(char**)this = vtbl_141a22bb0;
    DeleteCriticalSection((CRITICAL_SECTION*)((void**)this + 1));
    IMemoryHeap_dtor_ebe10(this);
    if (flags & 1) operator_delete_sized(this, 0x2A8);
    return this;
}

namespace {
// one free block as the heap lays it out: the size/state word, then the links of its size-class list
struct FreeBlock_140cec1c0 {
    unsigned long long flags;   // 00
    unsigned long long unk08;   // 08
    FreeBlock_140cec1c0* prev;  // 10
    FreeBlock_140cec1c0* next;  // 18
};

// head of one size class in the small-size table, addressed from the heap
FreeBlock_140cec1c0*& SmallListHead_140cec1c0(MemoryHeap* heap, u64 idx) {
    return ((FreeBlock_140cec1c0**)heap->smallFreeLists)[idx];
}
}

// sub_140cec1c0  name: AbstractHeap::DeleteHeap  // src: FO4_PDB (AbstractHeap::DeleteHeap, tufill sim 0.95)
// body: MUDCRAB (unmapped/support/MemoryHeap_cec1c0.cpp)
unsigned long long AbstractHeap::DeleteHeap() {
    SKD_FN(140cec1c0);
    MemoryHeap* self = (MemoryHeap*)this;
    const u64 mask = 0x1FFFFFFFFFFFFFFFull;
    const u64 clearMask = ~FREE;
    // both loops unlink into the small-size table; the first walks it, the second walks the large trees
    FreeBlock_140cec1c0** bucket = (FreeBlock_140cec1c0**)self->smallFreeLists;
    for (unsigned int i = 0; i < 0x20; ++i) {
        FreeBlock_140cec1c0* node = *bucket;
        while (node != nullptr) {
            u64 v = ((node->flags & mask) + 0xF) >> 4;
            u64 idx = v > 1 ? v : 1;
            --idx;
            if (idx < 0x20) {
                if (SmallListHead_140cec1c0(self, idx) == node)
                    SmallListHead_140cec1c0(self, idx) = node->next;
                FreeBlock_140cec1c0* prev = node->prev;
                FreeBlock_140cec1c0* next = node->next;
                if (prev != nullptr)
                    prev->next = next;
                if (next != nullptr)
                    next->prev = prev;
                node->prev = nullptr;
                node->next = nullptr;
            } else {
                HeapBlockFreeHead_TreeRemove(node);
            }
            node->flags &= clearMask;
            --self->numFreeBlocks;
            node = *bucket;
        }
        ++bucket;
    }

    FreeBlock_140cec1c0** bucket2 = (FreeBlock_140cec1c0**)self->largeFreeTrees;
    for (unsigned int i = 0; i < 0x20; ++i) {
        FreeBlock_140cec1c0* node = *bucket2;
        while (node != nullptr) {
            u64 v = ((node->flags & mask) + 0xF) >> 4;
            u64 idx = v > 1 ? v : 1;
            --idx;
            if (idx < 0x20) {
                if (SmallListHead_140cec1c0(self, idx) == node)
                    SmallListHead_140cec1c0(self, idx) = node->next;
                FreeBlock_140cec1c0* prev = node->prev;
                FreeBlock_140cec1c0* next = node->next;
                if (prev != nullptr)
                    prev->next = next;
                if (next != nullptr)
                    next->prev = prev;
                node->prev = nullptr;
                node->next = nullptr;
            } else {
                HeapBlockFreeHead_TreeRemove(node);
            }
            node->flags &= clearMask;
            --self->numFreeBlocks;
            node = *bucket2;
        }
        ++bucket2;
    }
    u64 r = ((u64(*)(void*, u64))(*(MemoryHeap_vtbl**)self)->DoHeapFree)(self, (u64)self->memHeap);  // src: GUESS (medium) result of backing-store release
    self->memHeap = 0;
    self->memHeapSize = 0;
    return r;
}

// sub_140cebf70  name: AbstractHeap::GetName  // src: COMMONLIB (vtable slot 0x7)
char* AbstractHeap::GetName_140cebf70() {
    SKD_FN(140cebf70);
    return this->name;
}

// sub_140cec160  name: AbstractHeap::GetPageSize  // src: COMMONLIB (vtable slot 0xe)
unsigned int AbstractHeap::GetPageSize() {
    SKD_FN(140cec160);
    return this->pageSize;
}

// sub_140cec380  name: AbstractHeap::BaseAllocate  // src: FO4_PDB (AbstractHeap::BaseAllocate, tufill sim 0.76)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cec380 -- MemoryHeap large-block allocator: allocate `size` bytes aligned to `align`
// (min 16) from the heap block chain (address ordered, 0x20-byte headers).
//
// Block header (0x20 bytes, payload follows):
//   +0x00 qword  size in the low 61 bits; bit62 (0x4000..) = free; bit61 (0x2000..) = not committed
//   +0x08 qword  previous block in address order
//   +0x18 qword  next block in the free-list bucket (free blocks only)
// Heap fields used here: +8 CRITICAL_SECTION, +0x38 min split size, +0x40 page size,
// +0x48 arena size limit, +0x58 committed end, +0x68 used top, +0x70 peak, +0x78 total handed
// out, +0x80 arena base, +0x88 block count, +0x90/+0x98 first/last block, +0xa8..: 32 free-list
// heads for 16-byte size classes (<0x200), +0x1a8..: log2 bucket heads for larger sizes.
// Helpers: ced140 = unlink from free list, ced080 = insert into free list, ced290 = write a
// fresh block header (addr, size), cecd00 = post-insert bookkeeping, ced810/ced8f0 = first/next
// node of a big bucket query.
// `exact` (a4): when set, only the first matching size class is tried, a candidate need not
// leave a small tail, and the arena may be grown (committing fresh pages) when nothing fits.
// Returns the aligned payload address, or 0 on failure.
u64 AbstractHeap::BaseAllocate(u64 size, u64 align, bool exact) {
    SKD_FN(140cec380);
    u64 result = 0;  // src: GUESS (high) (returned as the payload address)
    CSGuard guard((CRITICAL_SECTION*)&this->criticalSection);  // src: GUESS (high) (RAII lock on heap CS at +8)

    u64 al = 0x10;  // src: GUESS (medium) (alignment, min 16)
    if (align > 0x10) al = align;
    u64 amask = ~(al - 1);  // src: GUESS (medium) (alignment mask)
    u64 sz = size > 0x10 ? size : 0x10;  // src: GUESS (medium) (size clamped to min 16)
    u64 want = amask & (sz + al - 1);  // src: GUESS (medium) (aligned request size)
    u64 want0 = want;  // src: GUESS (medium) (original aligned request, reused after grow)

    u64* blk = 0;  // src: GUESS (high) (candidate free block)
    u64 cls;  // src: GUESS (medium) (16-byte size class index)
    u64** bucket;  // src: GUESS (medium) (free-list head slot for cls)
    unsigned long bsr;  // src: GUESS (high) (_BitScanReverse64 result)
    u64** bslot;  // src: GUESS (medium) (log2 bucket head slot)
    u64* cand;  // src: GUESS (medium) (head of big bucket query)
    u64* p;  // src: GUESS (medium) (block cursor while walking a list)
    u64 best;  // src: GUESS (medium) (best fit score so far)
    u64 grow;  // src: GUESS (medium) (bytes to grow the arena by)
    u64 cur;  // src: GUESS (medium) (used top)
    u64 newTop;  // src: GUESS (medium) (new used top after growth)
    bool unc;  // src: GUESS (medium) (block not committed)
    bool unc2;  // src: GUESS (medium) (remaining block not committed)

    if (want < (u64)this->memHeapSize) {
        cls = (want + 0xF) >> 4;
        if (cls < 1) cls = 1;
        cls -= 1;
        if (cls >= 0x20) goto BIG;

        bucket = &((u64**)(&this->smallFreeLists[0]))[cls];
        for (;;) {
            p = *bucket;
            if (p) {
                while (!blk) {
                    u64 body = (u64)(p + 4);  // src: GUESS (medium) (payload address of p)
                    u64 a = amask & ((u64)p + (al - 1) + 0x20);  // src: GUESS (medium) (aligned payload start)
                    if (p == (u64*)this->blockHead && a != body)
                        a = amask & (body + (u64)this->minFreeBlockSize + al - 1);
                    blk = p;
                    if (want + a > (u64)p + (*p & MASK) + 0x20) blk = 0;
                    p = (u64*)*(u64*)&((HeapBlock*)p)->nextFree;
                    if (!p) {
                        if (blk) goto CARVE;
                        goto BUCKET_DONE;
                    }
                }
                goto CARVE;
            }
        BUCKET_DONE:
            if (exact) break;
            ++cls;
            ++bucket;
            if (cls >= 0x20) goto BIG;
        }
        goto GROW;

    BIG:
        _BitScanReverse64(&bsr, (want + 0x3FF) >> 10);
        bslot = ARRAY_ELEMENT(u64*, this, (bsr + 0x35));
        for (;;) {
            cand = MemoryHeap_FindBestFitNode((u64)*bslot, want);
            if (cand) break;
        NEXT_BIG:
            ++bsr;
            ++bslot;
            if (bsr >= 0x20) goto GROW;
        }
        while (!blk) {
            best = 0xFFFFFFFFFFFFFFFFull;
            p = cand;
            do {
                if (!best) break;
                u64 body = (u64)(p + 4);  // src: GUESS (medium) (payload address of p)
                u64 e = (u64)p + (*p & MASK) + 0x20;  // src: GUESS (medium) (block end)
                u64 a = amask & ((u64)p + (al - 1) + 0x20);  // src: GUESS (medium) (aligned payload start)
                if (p == (u64*)this->blockHead && a != body)
                    a = amask & (body + (u64)this->minFreeBlockSize + al - 1);
                u64 fin = a + want;  // src: GUESS (medium) (end of carved region)
                if (fin <= e) {
                    u64 lead = a - body;  // src: GUESS (medium) (leading slack)
                    u64 tail = e - fin;  // src: GUESS (medium) (trailing slack)
                    if (exact || tail < (u64)this->minFreeBlockSize) {
                        u64 score = lead - 0x20;  // src: GUESS (low) (fit score)
                        if (lead < (u64)this->minFreeBlockSize) score = lead;
                        u64 candidateScore = score + 1;  // src: GUESS (low) (adjusted fit score)
                        if (p != cand) candidateScore = score;
                        if (candidateScore < best) {
                            best = candidateScore;
                            blk = p;
                        }
                    }
                }
                p = (u64*)*(u64*)&((HeapBlock*)p)->nextFree;
            } while (p);
            cand = TreeNodeInOrderSuccessor(cand);
            if (!cand) {
                if (!blk) goto NEXT_BIG;
                break;
            }
        }
        goto CARVE;

    GROW:
        if (exact) {
            u64* last = (u64*)this->blockTail;  // src: GUESS (medium) (last block in address order)
            if (last) {
                if (*last & FREE) {
                    grow = want + (((u64)last + al + 0x1F) & amask) - ((u64)last + (*last & MASK) + 0x20);
                    cur = this->memAllocated;
                } else {
                    cur = this->memAllocated;
                    grow = want + ((cur + (u64)this->memHeap + al + 0x1F) & amask) - (cur + (u64)this->memHeap);
                }
            } else {
                cur = this->memAllocated;
                u64 top = cur + (u64)this->memHeap;  // src: GUESS (medium) (current top address)
                u64 alignedTop = amask & (top + 0x20 + al - 1);  // src: GUESS (low) (aligned payload after top)
                if (alignedTop != top + 0x20) alignedTop = amask & (top + (u64)this->minFreeBlockSize + al + 0x1F);
                grow = alignedTop + want - top;
            }
            newTop = cur + grow;
            if (this->pageSize) {
                u64 ce = this->currentSize;  // src: GUESS (medium) (committed end)
                if (newTop > ce && newTop <= (u64)this->memHeapSize)
                    this->currentSize += ((u64(*)(char*, u64, u64, u64))(*(AbstractHeap_vtbl**)(this))->CreateMorePages)((char*)this, (u64)this->memHeap, ce, newTop - ce);
            }
            if (newTop <= (u64)this->currentSize) {
                blk = (u64*)this->blockTail;
                if (blk && (*blk & FREE)) {
                    AbstractHeap_RemoveBlockFromFreeList(this, blk);
                    u64 nsz = newTop + (u64)this->memHeap - (u64)blk - 0x20;  // src: GUESS (medium) (size of extended block)
                    *blk &= FLAGS;
                    *blk |= nsz | UNCOMM;
                } else {
                    blk = (u64*)((u64)this->memHeap + (u64)this->memAllocated);
                    if (!VirtualAlloc(blk, grow, 0x1000, 4)) goto DONE;
                    sub_140ced290(blk, newTop - (u64)blk + (u64)this->memHeap - 0x20);
                    ++*(unsigned int*)&this->numBlocks;
                    u64 lb = (u64)this->blockTail;  // src: GUESS (medium) (previous last block)
                    if (lb)
                        *(u64*)&((HeapBlock*)blk)->previous = lb;
                    else
                        *(u64*)&this->blockHead = (u64)blk;
                    *(u64*)&this->blockTail = (u64)blk;
                }
                AbstractHeap_AddBlockToFreeList(this, blk);
                if (blk) {
                    this->memAllocated = newTop;
                    if (newTop > (u64)this->memAllocatedHigh) this->memAllocatedHigh = newTop;
                    want = want0;
                    goto CARVE;
                }
            }
        }
        goto DONE;

    CARVE: {
        u64 body = (u64)(blk + 4);  // src: GUESS (medium) (payload address of blk)
        u64 e = (u64)blk + (*blk & MASK) + 0x20;  // src: GUESS (medium) (block end)
        u64 a = amask & ((u64)blk + al + 0x1F);  // src: GUESS (medium) (aligned payload start)
        if (blk == (u64*)this->blockHead && a != body)
            a = amask & (body + (u64)this->minFreeBlockSize + al - 1);
        unc = (*blk & UNCOMM) != 0;
        unc2 = unc;
        if (unc) {
            u64 lim = a + want + 0x40;  // src: GUESS (low) (commit limit)
            if (e < lim) lim = e;
            unsigned int pg = this->pageSize;  // src: GUESS (medium) (page size)
            u64 pend = ~(u64)(pg - 1) & (lim + pg - 1ull);  // src: GUESS (medium) (page-rounded commit end)
            if (!VirtualAlloc(blk, pend - (u64)blk, 0x1000, 4)) {
                result = 0;
                goto DONE;
            }
            *blk &= ~UNCOMM;
            bool f = unc;  // src: GUESS (low) (tail uncommitted flag)
            if (pend >= e) f = false;
            unc2 = f;
        }
        AbstractHeap_RemoveBlockFromFreeList(this, blk);
        u64* nb = (u64*)(a - 0x20);  // src: GUESS (medium) (header of carved block)
        u64 minsplit = this->minFreeBlockSize;  // src: GUESS (medium) (min split size)
        u64 aend = a + want0;  // src: GUESS (medium) (end of requested region)
        u64 aendm = aend + minsplit;  // src: GUESS (low) (end plus min split)
        u64 stop = e;  // src: GUESS (low) (end of carved block)
        if (aendm <= e) stop = aend;
        u64 nsz = stop - a;  // src: GUESS (medium) (carved size)
        u64 nextPrevSlot;  // src: GUESS (medium) (slot that points at the successor's prev field)
        if ((u64)this->blockTail == (u64)blk)
            nextPrevSlot = 8;
        else
            nextPrevSlot = (u64)blk + (*blk & MASK) + 0x28;
        if (a < body + minsplit) {
            if (a <= body) {
                *nb = (unsigned int)nsz;
            } else {
                u64* prev = (u64*)*(u64*)&((HeapBlock*)blk)->previous;  // src: GUESS (medium) (previous block in address order)
                u64 pv = *prev;  // src: GUESS (low) (prev header word)
                u64 nps = a + (*prev & MASK) - body;  // src: GUESS (low) (new prev size)
                bool pfree = (*prev & FREE) != 0;  // src: GUESS (medium) (prev is free)
                if (pfree) {
                    AbstractHeap_RemoveBlockFromFreeList(this, prev);
                    pv = *prev;
                }
                *prev = nps | (pv & FLAGS);
                if (pfree) AbstractHeap_AddBlockToFreeList(this, prev);
                sub_140ced290((void*)(a - 0x20), nsz);
                *(u64*)&((Struct_140cec380_nb*)nb)->previous = (u64)prev;
                if ((u64)this->blockTail == (u64)blk)
                    *(u64*)&this->blockTail = (u64)nb;
                else
                    *(u64*)nextPrevSlot = (u64)nb;
                if (pfree) AbstractHeap_TryAndDefragment(this, prev);
            }
        } else {
            *blk &= FLAGS;
            *blk |= a - body - 0x20;
            AbstractHeap_AddBlockToFreeList(this, blk);
            sub_140ced290((void*)(a - 0x20), nsz);
            *(u64*)&((Struct_140cec380_nb*)nb)->previous = (u64)blk;
            ++*(unsigned int*)&this->numBlocks;
            if ((u64)this->blockTail == (u64)blk)
                *(u64*)&this->blockTail = (u64)nb;
            else
                *(u64*)nextPrevSlot = (u64)nb;
            AbstractHeap_TryAndDefragment(this, blk);
        }
        if (aendm <= e) {
            u64* tailb = (u64*)(a + (*nb & MASK));  // src: GUESS (medium) (header of trailing remainder)
            sub_140ced290(tailb, e - (u64)tailb - 0x20);
            if (unc2)
                *tailb |= UNCOMM;
            else
                *tailb &= ~UNCOMM;
            *(u64*)&((HeapBlock*)tailb)->previous = (u64)nb;
            ++*(unsigned int*)&this->numBlocks;
            if ((u64)this->blockTail == (u64)nb)
                *(u64*)&this->blockTail = (u64)tailb;
            else
                *(u64*)nextPrevSlot = (u64)tailb;
            AbstractHeap_AddBlockToFreeList(this, tailb);
            AbstractHeap_TryAndDefragment(this, tailb);
        }
        result = a;
        this->blockMemAllocated += (((*nb & MASK) + 0xF) & 0xFFFFFFFFFFFFFFF0ull) + 0x20;
    }
    }
DONE:
    return result;
}

// sub_140cecb60  name: AbstractHeap::BaseFree  // src: FO4_PDB (AbstractHeap::BaseFree, Diaphora partial match (Local affinity, ratio 0.756), agrees with candidate rank 1)
// sub_140cecb60 -- Free(p) for a header-prefixed block: under the heap critical section (+8)
// subtract the block's total (header 0x20 + size rounded to 16) from the byte counter at +0x78,
// then run the two release helpers on the header (block-0x20).
void AbstractHeap::BaseFree(char* apPointer /* name src: FO4_PDB */) {
    SKD_FN(140cecb60);
    MemoryHeap* self = (MemoryHeap*)this;
    if (!apPointer) return;
    CSLock lock((CRITICAL_SECTION*)&self->criticalSection);  // src: GUESS (high)
    // header size field; top bits are flags, masked off
    unsigned long long blockSize = ((Struct_140cecb60_apPointer*)apPointer)[-1].sizeAndFlags & 0x1FFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    // counter is stored as a negated total, so adding the wrapped value subtracts header + rounded size
    self->blockMemAllocated += 0xFFFFFFFFFFFFFFE0ull - ((blockSize + 0xF) & ~0xFull);
    ((void (*)(AbstractHeap*, void*))AbstractHeap_AddBlockToFreeList)(self, apPointer - 0x20);
    ((void (*)(AbstractHeap*, void*))AbstractHeap_TryAndDefragment)(self, apPointer - 0x20);
}

// sub_140cecc40  name: AbstractHeap::MergeFreeBlocks  // src: LE_MAP (order: between 140cecc30 and 140ced080, callees or strings agree)
// sub_140cecc40 -- MemoryHeap: merge free block `nx` into its free predecessor `blk`.
// Called from the post-insert coalescing walk (sub_140cecd00) with (heap, prev, cur). Both blocks
// are unlinked from their free lists, `blk` absorbs `nx` (uncommitted bit inherited, size grown by
// nx's 16-rounded size plus one 0x20 header), the heap's last-block pointer or the block that
// followed `nx` is re-pointed back at `blk` (+8 = previous block), the block count drops, and the
// merged block is re-inserted into a free list (tail call to sub_140ced080).
void AbstractHeap::MergeFreeBlocks(u64* blk /* src: GUESS (medium) */, u64* nx /* src: GUESS (medium) */) {
    SKD_FN(140cecc40);
    ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_RemoveBlockFromFreeList)(this, blk);
    ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_RemoveBlockFromFreeList)(this, nx);
    *blk |= *nx & UNCOMM;
    *blk = (*blk & FLAGS) | ((*blk & MASK) + (((*nx & MASK) + 0xF) & ~0xFull) + 0x20);
    if (nx == (u64*)this->blockTail)
        this->blockTail = (HeapBlock*)blk;  // heap's last block now ends at the merged block
    else
        *(u64**)&((Struct_140cecc40_nx*)((char*)nx + (*nx & MASK)))->previous = blk;  // successor's prev pointer -> merged block
    --*(unsigned int*)&this->numBlocks;
    ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_AddBlockToFreeList)(this, blk);
}

// sub_140cecd00  name: AbstractHeap::TryAndDefragment  // src: FO4_PDB (?TryAndDefragment@AbstractHeap@@IEAAXPEAVHeapBlock@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 9.2)
// sub_140cecd00 -- MemoryHeap: post-insert bookkeeping for a (just freed/split) block `blk`.
// Block header: +0 size|flags (bit62 free, bit61 not-committed), +8 previous block in address
// order. Heap: +0x80 arena base, +0x88 block count, +0x90/+0x98 first/last block, +0x68 used top,
// +0x40 page size, +0x50 / +0x58 committed-range bounds, +0xa4 allow-decommit, vtbl+0x90 = decommit.
//  1. Walk backwards over free predecessors, calling sub_140cecc40((AbstractHeap*)heap, prev, cur) for each.
//  2. Coalesce `blk` forward with every directly-following free block (unlink both, merge sizes
//     with 16-byte rounding + 0x20 header, fix last-block/next-block back pointers, re-insert).
//  3. If trailing blocks reach the arena's used top, release them and pull the top down.
//  4. If a page size is set and enough committed memory is now unused, ask the heap to decommit.
void AbstractHeap::TryAndDefragment(u64* blk /* src: GUESS (medium) block being inserted/freed */) {
    SKD_FN(140cecd00);
    if (blk) {
        for (u64* p = (u64*)*(u64*)&((HeapBlock*)blk)->previous; p; p = (u64*)*(u64*)&((HeapBlock*)p)->previous) {  // src: GUESS (medium) free predecessor
            if (!(*p & FREE)) break;
            AbstractHeap_MergeFreeBlocks(this, p, blk);
            blk = p;
        }
        while (blk != (u64*)(u64)this->blockTail) {  // stop at blockTail
            u64* nx = (u64*)((char*)blk + (*blk & MASK) + 0x20);  // src: GUESS (medium) next block in address order
            if (!(*nx & FREE)) break;
            ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_RemoveBlockFromFreeList)(this, blk);
            ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_RemoveBlockFromFreeList)(this, nx);
            *blk |= *nx & UNCOMM;
            u64 cur = *blk;  // src: GUESS (low) merged header word
            *blk = (cur & FLAGS) | ((cur & MASK) + (((*nx & MASK) + 0xF) & ~0xFull) + 0x20);
            if (nx == (u64*)(u64)this->blockTail)
                *(u64*)&this->blockTail = (u64)blk;
            else
                *(u64*)&((Struct_140cecd00_nx*)((char*)nx + (*nx & MASK)))->previous = (u64)blk;
            --this->numBlocks;
            ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_AddBlockToFreeList)(this, blk);
        }
    }
    u64 top = this->memAllocated + (u64)this->memHeap;  // src: GUESS (medium) end of used arena
    u64* last = (u64*)(u64)this->blockTail;  // src: GUESS (high) blockTail
    u64* first = (u64*)(u64)this->blockHead;  // src: GUESS (high) blockHead
    if (last) {
        while ((*last & FREE) && (u64)((char*)last + (*last & MASK) + 0x20) == top) {
            ((void (*)(AbstractHeap* heap, void* node))AbstractHeap_RemoveBlockFromFreeList)(this, last);
            u64 v = *last;  // src: GUESS (low) header word of released block
            --this->numBlocks;
            top = top - 0x20 - (((v & MASK) + 0xF) & ~0xFull);
            if (first == last) {
                last = 0;
                this->blockHead = nullptr;
                break;
            }
            last = (u64*)*(u64*)&((HeapBlock*)last)->previous;
            if (!last) break;
        }
    }
    unsigned int pg = this->pageSize;  // src: GUESS (high) page size
    u64 newUsed = top - (u64)this->memHeap;  // src: GUESS (medium) used bytes after trimming
    *(u64*)&this->blockTail = (u64)last;
    this->memAllocated = newUsed;
    if (pg) {
        u64 lim = this->initialSize;  // src: GUESS (medium) committed range low bound
        u64 high = this->currentSize;  // src: GUESS (medium) committed range high bound
        if (newUsed >= lim) lim = newUsed;
        if (high - lim >= pg) {  // high bound minus unused
            if (this->allowDecommits)  // retail: rdx = memory (+0x80), r8 = the high bound, r9 = the bytes above the limit
                this->currentSize -= ((u64(*)(char*, void*, u64, u64))(*(AbstractHeap_vtbl**)(this))->CleanExtraPages)(
                    (char*)this, (void*)(u64)this->memHeap, high, high - lim);
        }
    }
}

// sub_140ced080  name: AbstractHeap::AddBlockToFreeList  // src: FO4_PDB (AbstractHeap::AddBlockToFreeList, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.914), agrees with candidate rank 1)
// sub_140ced080 -- MemoryHeap: insert a free block into its size-class free list.
// Marks the block free (bit62), clears its link words (+0x10 prev, +0x18 next), then picks the
// bucket: 16-byte classes (<0x20 of them) are heads at heap+0xa8 (doubly linked, new block
// becomes the head); larger blocks go into the log2 tree buckets at heap+0x1a8 via
// sub_140ced2f0. Bumps the free-block count at heap+0xa0.
void AbstractHeap::AddBlockToFreeList(u64* apBlock /* name src: FO4_PDB */) {
    SKD_FN(140ced080);
    *apBlock |= 0x4000000000000000ull;
    u64 size = *apBlock & 0x1FFFFFFFFFFFFFFFull;  // src: GUESS (high) (block size with flag bits masked off)
    *(u64*)&((HeapBlock*)apBlock)->nextFree = 0;
    *(u64*)&((HeapBlock*)apBlock)->freeOrUsed = 0;
    u64 cls = 1;  // src: GUESS (high) (16-byte size-class index)
    if (((size + 0xF) >> 4) > 1) cls = (size + 0xF) >> 4;
    cls -= 1;
    if (cls >= 0x20) {
        unsigned long bsr;  // src: GUESS (medium) (log2 bucket index from BitScanReverse)
        _BitScanReverse64(&bsr, (size + 0x3FF) >> 10);
        HeapBlockFreeHead_TreeInsert(&((unsigned long long*)this)[((u64)bsr + 0x35)], apBlock);
        ++this->numFreeBlocks;
    } else {
        // smallFreeLists is an array of list heads; the nodes are accessed as raw u64 words.
        u64* head = (u64*)this->smallFreeLists[cls];  // src: GUESS (high) (current list head)
        if (head) {
            *(u64*)&((HeapBlock*)apBlock)->nextFree = (u64)head;
            u64* hp = (u64*)*(u64*)&((Struct_AbstractHeap_smallFreeLists*)head)->unk10;  // src: GUESS (medium) (old head's next link)
            *(u64*)&((HeapBlock*)apBlock)->freeOrUsed = (u64)hp;
            if (hp) *(u64*)&((Struct_140ced080_hp*)hp)->next = (u64)apBlock;
            *(u64*)&((Struct_AbstractHeap_smallFreeLists*)head)->unk10 = (u64)apBlock;
        }
        this->smallFreeLists[cls] = (HeapBlock*)apBlock;
        ++this->numFreeBlocks;
    }
}

// sub_140ced140  name: AbstractHeap::RemoveBlockFromFreeList  // src: FO4_PDB (AbstractHeap::RemoveBlockFromFreeList, grow rv6 G1)
// sub_140ced140 -- MemoryHeap: unlink a free block from its size-class free list.
// Inverse of sub_140ced080: small classes are unlinked here (fix the head if the node was it,
// splice neighbours via +0x10 prev / +0x18 next, null the node's links); big classes go to
// sub_140ced5d0. Then clears the free bit (bit62) and decrements the free count at heap+0xa0.
void AbstractHeap::RemoveBlockFromFreeList(u64* apBlock /* name src: FO4_PDB */) {
    SKD_FN(140ced140);
    u64 cls = 1;  // src: GUESS (medium) size class index, 0-based after the decrement below
    u64 units = ((*apBlock & 0x1FFFFFFFFFFFFFFFull) + 0xF) >> 4;
    if (units > 1) cls = units;
    cls -= 1;
    if (cls >= 0x20) {
        HeapBlockFreeHead_TreeRemove(apBlock);
    } else {
        u64** headp = ARRAY_ELEMENT(u64*, (&this->smallFreeLists[0]), cls);  // src: GUESS (medium) pointer to smallFreeLists[cls] slot
        if (*headp == apBlock) *headp = (u64*)*(u64*)&((Struct_140ced140_a1*)apBlock)->next;
        u64* prev = (u64*)*(u64*)&((Struct_140ced140_a1*)apBlock)->prev;  // src: GUESS (medium) neighbour at +0x10
        u64* next = (u64*)*(u64*)&((Struct_140ced140_a1*)apBlock)->next;  // src: GUESS (medium) neighbour at +0x18
        if (prev) *(u64*)&((Struct_140ced140_prev*)prev)->next = (u64)next;
        if (next) *(u64*)&((Struct_140ced140_next*)next)->prev = (u64)prev;
        *(u64*)&((Struct_140ced140_a1*)apBlock)->prev = 0;
        *(u64*)&((Struct_140ced140_a1*)apBlock)->next = 0;
    }
    *apBlock &= ~0x4000000000000000ull;
    --this->numFreeBlocks;
}

// sub_140ced1f0  name: AbstractHeap::GetLargeFreeTreeForSize  // src: FO4_PDB (order: between 140ced140 and 140ced210; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// sub_140ced1f0 -- MemoryHeap large-bucket index: floor(log2((size + 0x3ff) >> 10)).
// static
unsigned long long AbstractHeap::GetLargeFreeTreeForSize(ptrdiff_t size) {
    SKD_FN(140ced1f0);
    unsigned long idx = 0;
    _BitScanReverse64(&idx, (unsigned long long)(size + 0x3FF) >> 10);
    return idx;
}

// sub_140ced210  name: AbstractHeap::AllocateAlignImpl  // src: COMMONLIB (vtable slot 0x4: virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override)
// sub_140ced210 -- forwarding wrapper: Allocate(size, align) -> sub_140cec380(size, align, true).
unsigned long long AbstractHeap::AllocateAlignImpl_140ced210(size_t size /* src: COMMONLIB (AllocateAlignImpl a_size) */, uint32_t align /* src: COMMONLIB (AllocateAlignImpl a_alignment) */) {
    SKD_FN(140ced210);
    MemoryHeap* self /* src: GUESS (high) */ = (MemoryHeap*)this;
    return AbstractHeap_BaseAllocate(self, size, align, true);
}
