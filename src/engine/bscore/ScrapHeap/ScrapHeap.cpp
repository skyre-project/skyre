// ScrapHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapHeap.h
#include "types/Struct_140cdf4e0.h"
#include "types/ScrapHeap.h"
#include <stddef.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cdfc60_block: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdfc60_block {
    unsigned long long sizeAndFlags;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140cdfc60_header: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdfc60_header {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cdfc60_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdfc60_prev {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cdfc60_nextBlock: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140cdfc60_nextBlock {
    unsigned char _pad_0[0x8];
    unsigned long long prevBlock;  // 08  src: GUESS (medium)
};
}
struct IMemoryStore;
struct ScrapHeap;

namespace {
// Struct_140cdf4e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdf4e0_this {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cdf4e0_this) == 0x38, "Struct_140cdf4e0_this layout");
}

namespace {
// Struct_140cdf4e0_lastBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdf4e0_lastBlock {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cdf4e0_lastBlock) == 0x10, "Struct_140cdf4e0_lastBlock layout");
}

typedef unsigned long long u64;
typedef long long i64;
extern "C" char* ScrapHeap_GetSuccessor(ScrapHeap* self, void* blk);  // 140cdff10
extern "C" void ScrapHeap_RemoveFreeBlock(ScrapHeap* h, void* b);  // 140ce0040
#define SZMASK 0x3fffffffffffffffULL
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, size_t, unsigned long, unsigned long);
extern "C" IMemoryStore* IMemoryStore_ctor(void*);  // 140cebd60
extern "C" char vtbl_141a21930[];
extern "C" char DAT_141a21930[];
extern "C" void IMemoryStoreBase_dtor_ebd80(void* a);  // 140cebd80
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_140cdf360  name: ScrapHeap::DeallocateAlignImpl  // src: COMMONLIB (vtable slot 0x5: virtual void DeallocateAlignImpl(void*& a_block) = 0)
// sub_140cdf360 -- boundary-tag heap Free taking a pointer-to-pointer (clears *pp afterwards). Same logic as
// sub_140cdfc60: release block, coalesce with free predecessors/successors, relink, bookkeeping.
//   Heap : +0x40 last block, +0x48 heap lo, +0x50 heap hi, +0x70 bytes used, +0x84 live count
//   Block header (16B): +0 size|flags (bit63 set = in use), +8 previous physical block
void ScrapHeap::DeallocateAlignImpl(void* pp__p /* src: GUESS (medium) */) {
    SKD_FN(140cdf360);
    u64* pp = (u64*)pp__p;
    u64 block = *pp;  // src: GUESS (high) (loaded from *pp, tested against heap range)
    if (block != 0 && block >= (u64)this->baseAddress && block <= (u64)this->endAddress) {
        this->totalAllocatedBlocks -= 1;
        u64* header = (u64*)(block - 0x10);  // src: GUESS (high) (16-byte block header before payload)
        *(i64*)&this->totalAllocated -= (i64)(*header & SZMASK);

        // Walk predecessors while they are free, absorbing this block into them.
        for (u64* prevBlk = (u64*)header[1]; prevBlk; prevBlk = (u64*)prevBlk[1]) {  // src: GUESS (medium) (previous physical block link)
            if ((i64)*prevBlk < 0)
                break;
            ScrapHeap_RemoveFreeBlock(this, prevBlk);
            *prevBlk += (*header & SZMASK) + 0x10;
            if (header == (u64*)this->lastBlock)
                this->lastBlock = prevBlk;
            header = prevBlk;
        }

        u64 size = *header;  // src: GUESS (medium) (block size|flags word)
        u64* next;  // src: GUESS (medium) (following physical block)
        if (header == (u64*)this->lastBlock) {
            next = 0;
        } else {
            // Absorb free successors into this block.
            for (next = (u64*)((char*)header + (size & SZMASK) + 0x10); next; next = (u64*)ScrapHeap_GetSuccessor(this, header)) {
                if ((i64)*next < 0)
                    break;
                ScrapHeap_RemoveFreeBlock(this, next);
                if (next == (u64*)this->lastBlock)
                    this->lastBlock = header;
                size = (*next & SZMASK) + 0x10 + *header;
                *header = size;
            }
        }
        *header = size & 0x7fffffffffffffffULL;
        this->InsertFreeBlock(header);
        if (next)
            next[1] = (u64)header;
        else
            this->lastBlock = header;
        this->Clean();
        *pp = 0;
    } else {
        *pp = 0;
    }
}

// sub_140cdf4e0  name: ScrapHeap::ScrapHeap  // src: FO4_PDB (ScrapHeap::ScrapHeap, tufill sim 0.76)
// ScrapHeap-style constructor: reserves + commits a virtual region.
ScrapHeap* ScrapHeap::Construct(size_t reserve /* src: GUESS (medium) */, size_t commit /* src: GUESS (medium) */) {
    SKD_FN(140cdf4e0);
    IMemoryStore_ctor(this);
    (*(void**)this) = vtbl_141a21930;
    this->freeList = nullptr;  // src: GUESS (confidence: medium) (read off the code: member ScrapHeap)
    size_t r = (reserve + 0xFFFF) & 0xFFFFFFFFFFFF0000ull;  // src: GUESS (medium) round reserve up to 64K
    this->reserveSize = r;
    size_t v = 0x10000;  // src: GUESS (medium) default commit granularity
    this->lastBlock = nullptr;
    this->baseAddress = nullptr;
    if (commit > 0x10000) v = commit;
    this->endAddress = nullptr;
    this->commitEnd = nullptr;
    this->totalAllocated = 0;
    *(size_t*)&this->keepPagesRequest = 0;
    *(size_t*)&this->freeSmallBlocks = 0;
    this->pmpBarrier = 0;
    if (r < ((v + 0xFFFF) & 0xFFFFFFFFFFFF0000ull)) v = reserve;
    this->minCommit = (v + 0xFFFF) & 0xFFFFFFFFFFFF0000ull;
    *(size_t*)&this->smallBlocks = 0;
    *(size_t*)((Struct_140cdf4e0_this*)this)->unk10 = 0;
    *(size_t*)((Struct_140cdf4e0_this*)this)->unk18 = 0;
    *(size_t*)((Struct_140cdf4e0_this*)this)->unk20 = 0;
    *(size_t*)((Struct_140cdf4e0_this*)this)->unk28 = 0;
    *(size_t*)((Struct_140cdf4e0_this*)this)->unk30 = 0;
    Struct_140cdf4e0* base = (Struct_140cdf4e0*)VirtualAlloc(0, this->reserveSize, 0x2000, 4);  // src: GUESS (medium) MEM_RESERVE, PAGE_READWRITE
    size_t cs = this->minCommit;  // src: GUESS (medium) committed size
    this->baseAddress = base;
    if (VirtualAlloc(base, cs, 0x1000, 4)) {  // MEM_COMMIT, PAGE_READWRITE
        char* b = (char*)this->baseAddress;  // src: GUESS (medium) start of committed region
        size_t c = this->minCommit;  // src: GUESS (medium) committed size
        this->lastBlock = b;
        this->commitEnd = b + c;
        this->endAddress = b + reserve;
        *(size_t*)b = c - 0x10;  // initial free block header
        *(size_t*)((Struct_140cdf4e0_lastBlock*)this->lastBlock)->unk08 = 0;
        this->InsertFreeBlock((unsigned long long*)this->lastBlock);  // InsertFreeBlock: links the initial free block
    }
    return this;
}

// sub_140cdf620  name: ScrapHeap::~ScrapHeap  // src: GUESS (confidence: high) (resets vptr, VirtualFree on heap base, then tail-calls base dtor)
// ScrapHeap teardown: reset vptr, VirtualFree(heap base +0x48, 0, MEM_RELEASE), tail-call base dtor.
void ScrapHeap::Destruct() {
    SKD_FN(140cdf620);
    (*(void**)this) = ScrapHeap_vftable;
    VirtualFree(this->baseAddress, 0, 0x8000);
    // base dtor takes the raw object pointer as void**
    IMemoryStoreBase_dtor_ebd80(this);
}

// sub_140cdfc60  name: ScrapHeap::Deallocate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cdfc60 -- boundary-tag heap Free (MemoryHeap::Free): release `block`, coalescing with free
// neighbours.
//   Heap : +0x38 free-tree root, +0x40 last block, +0x48 heap lo, +0x50 heap hi, +0x70 bytes used,
//          +0x84 live allocation count
//   Block header (16B, user data follows): +0 u64 size|flags (size mask 0x3fff..., bit63 SET = in use),
//          +8 pointer to the physically preceding block
//   callees: sub_140ce0040(heap,blk) unlink free block (ScrapHeap::RemoveFreeBlock);
//            sub_140cdff10((ScrapHeap*)heap, blk) get successor;
//            sub_140cdff40((ScrapHeap*)heap, blk) link into free structure (ScrapHeap::InsertFreeBlock);
//            sub_140cdfe20((ScrapHeap*)heap) bookkeeping (ScrapHeap::Clean)
void ScrapHeap::Deallocate(unsigned long long block /* src: GUESS (medium) */) {
    SKD_FN(140cdfc60);
    if (block == 0) return;
    if (block < (u64)this->baseAddress || block > (u64)this->endAddress) return;

    *(int*)&this->totalAllocatedBlocks += -1;  // live count drops by one
    u64* header = (u64*)(block - 0x10);  // src: GUESS (medium)
    *(i64*)&this->totalAllocated -= (i64)(*(u64*)&((Struct_140cdfc60_block*)block)[-1].sizeAndFlags & SZMASK);

    // absorb free predecessors
    for (u64* prev = (u64*)((Struct_140cdfc60_header*)header)->prevBlock; prev != 0 && (i64)*prev >= 0; prev = (u64*)((Struct_140cdfc60_prev*)prev)->prevBlock) {  // src: GUESS (medium)
        ScrapHeap_RemoveFreeBlock(this, prev);
        *prev = *prev + (*header & SZMASK) + 0x10;
        if (header == (u64*)this->lastBlock) this->lastBlock = prev;
        header = prev;
    }

    u64 mergedSize = *header;  // src: GUESS (medium)
    u64* nextBlock;  // src: GUESS (medium)
    if (header == (u64*)this->lastBlock) {
        nextBlock = 0;
    } else {
        nextBlock = (u64*)((char*)header + (mergedSize & SZMASK) + 0x10);
        // absorb free successors
        while (nextBlock != 0 && (i64)*nextBlock >= 0) {
            ScrapHeap_RemoveFreeBlock(this, nextBlock);  // src: GUESS (low)
            if (nextBlock == (u64*)this->lastBlock) this->lastBlock = header;
            mergedSize = *header + (*nextBlock & SZMASK) + 0x10;
            *header = mergedSize;
            nextBlock = (u64*)ScrapHeap_GetSuccessor(this, header);  // src: GUESS (low)
        }
    }

    *header = mergedSize & 0x7fffffffffffffffULL;  // clear in-use bit on the merged block
    this->InsertFreeBlock(header);
    if (nextBlock == 0)
        this->lastBlock = header;
    else
        ((Struct_140cdfc60_nextBlock*)nextBlock)->prevBlock = (u64)header;  // src: GUESS (low)
    this->Clean();
}

// sub_140ce01d0  name: ScrapHeap::~ScrapHeap  // src: COMMONLIB (vtable slot 0x0: ~IMemoryStore() override = default)
// sub_140ce01d0 -- ScrapHeap scalar deleting destructor: reset vtable, release the reserved
// region with VirtualFree(base, 0, MEM_RELEASE), run the base teardown, free the 0x90 object
// when flag bit0 is set.
ScrapHeap* ScrapHeap::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140ce01d0);
    (*(void**)this) = vtbl_141a21930;
    // baseAddress is the start of the reserved region; release it entirely (size 0 with MEM_RELEASE).
    VirtualFree(this->baseAddress, 0, MEM_RELEASE);
    IMemoryStoreBase_dtor_ebd80(this);
    // flag bit0 means the caller wants the 0x90-byte object freed too.
    if (flags & 1) operator_delete_sized(this, 0x90);
    return this;
}
