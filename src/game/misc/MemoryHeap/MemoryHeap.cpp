// MemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryHeap.h
#include "types/AbstractHeap.h"
#include "types/MemoryHeap.h"
#include <new>
#include <windows.h>

// Opaque_140ce85c0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce85c0_base;
extern "C" char vtbl_141a22590[];
extern "C" void AbstractHeap_ctor(AbstractHeap* self, void* a, void* b, void* c, unsigned size, bool d, bool e);  // 140cebe70
extern "C" void AbstractHeap_InitHeap(void* self);  // 140cec170
extern "C" void dtor_base_140cebe70(void* self);
namespace {
struct Base {
    void* vt;
    // ctorArg1..3 are passed through to the base ctor unchanged; their meaning is not visible here
    Base(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */,
         bool allowDecommits /* src: GUESS (medium) */, bool supportsSwapping /* src: GUESS (medium) */) {
        AbstractHeap_ctor((AbstractHeap*)this, ctorArg1, ctorArg2, ctorArg3, 0x10000, allowDecommits, supportsSwapping);
    }
    ~Base() { dtor_base_140cebe70(this); }
};
struct Heap : Base {
    char pad[0x2a8 - 8];
    char f2a8;
    Heap(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */,
         bool allowDecommits /* src: GUESS (medium) */, bool supportsSwapping /* src: GUESS (medium) */)
        : Base(ctorArg1, ctorArg2, ctorArg3, allowDecommits, supportsSwapping) {
        vt = vtbl_141a22590;
        f2a8 = 0;
        AbstractHeap_InitHeap(this);
    }
};
}
namespace {
struct BaseGuard {
    void* p;
    ~BaseGuard() { ((AbstractHeap*)p)->Destruct(); }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sub_140cecf20 -- MemoryHeap: trim trailing free space. Walks back from the last block
// (heap+0x98) while it is a free block (bit62) that ends exactly at the used end
// (heap+0x80 base + heap+0x68 used), unlinking each via sub_140ced140, dropping the block
// count (+0x88) and shrinking the used size; fixes the first/last-block pointers (+0x90/+0x98).
// Afterwards, if a decommit threshold (+0x40) is set and the committed-but-unused span is at
// least that large and decommit is enabled (+0xa4), calls virtual slot 0x90 and subtracts its
// result from the committed size (+0x58).
typedef unsigned long long u64;
extern "C" void AbstractHeap_RemoveBlockFromFreeList(char* heap, u64* node);  // 140ced140
#define MASK 0x1FFFFFFFFFFFFFFFull
// Opaque_140ce8510_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce8510_request;
extern "C" unsigned long long AbstractHeap_BaseAllocate(AbstractHeap*, void*, unsigned long long, bool);

// sub_140ce8460  name: MemoryHeap::MemoryHeap  // src: FO4_PDB (MemoryHeap::MemoryHeap, callerprop (fixpoint) sim 0.75)
// sub_140ce8460 -- MemoryHeap constructor: base ctor sub_140cebe70((AbstractHeap*)self, a, b, c, 0x10000, d, e)
// (base has a dtor), then the MemoryHeap vtable, +0x2a8 = 0 and sub_140cec170(self).
void* MemoryHeap::Construct(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */, bool allowDecommits /* src: GUESS (medium) */, bool supportsSwapping /* src: GUESS (medium) */) {
    SKD_FN(140ce8460);
    return new ((void*)this) Heap(ctorArg1, ctorArg2, ctorArg3, allowDecommits, supportsSwapping);
}

// sub_140ce84d0  name: MemoryHeap::~MemoryHeap  // src: FO4_PDB (order: between 140ce8460 and 140ce8510; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 44, here 54)
// sub_140ce84d0 -- MemoryHeap destructor body (tail-calls the base destructor): install the
// MemoryHeap vtable, release every free block (sub_140cec1c0), mark the heap destroyed
// (+0x2a8 = 1), then run the base-class destructor sub_140cebf40.
void* MemoryHeap::Destruct() {
    SKD_FN(140ce84d0);
    (*(void**)this) = vtbl_141a22590;
    try {
        this->DeleteHeap();
        this->deletingHeap = true;  // +0x2a8: heap is being destroyed
    } catch (...) {
        throw;
    }
    this->AbstractHeap::Destruct();
}

// sub_140ce85c0  name: MemoryHeap::DoHeapAllocation  // src: COMMONLIB (vtable slot 0xf: void* DoHeapAllocation(std::size_t a_size, std::size_t a_initialSize) override)
// Reserve `reserve` bytes of address space and commit the first `commit` bytes (read/write).
void* MemoryHeap::DoHeapAllocation(unsigned long long reserve /* src: GUESS (high) */, unsigned long long commit /* src: GUESS (high) */) {
    SKD_FN(140ce85c0);
    Opaque_140ce85c0_base* base = (Opaque_140ce85c0_base*)VirtualAlloc(nullptr, reserve, MEM_RESERVE, PAGE_READWRITE);  // src: GUESS (high)
    if (base && commit) {
        if (VirtualAlloc(base, commit, MEM_COMMIT, PAGE_READWRITE)) return base;
        VirtualFree(base, 0, MEM_RELEASE);
        return nullptr;
    }
    return base;
}

// sub_140ce8660  name: MemoryHeap::CreateMorePages  // src: COMMONLIB (vtable slot 0x11: std::size_t CreateMorePages(void* a_memory, std::size_t a_currentSize, std::size_t a_requestedBytes) override)
// Commit [base+offset, +size rounded up to the page granularity at +0x40); returns committed size or 0.
unsigned long long MemoryHeap::CreateMorePages(void* base__p /* src: GUESS (medium) */, size_t off /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    SKD_FN(140ce8660);
    char* base = (char*)base__p;
    uint32_t gran = this->pageSize;  // src: GUESS (medium) page granularity from heap +0x40
    SIZE_T n = ((SIZE_T)gran + size - 1) & ~(SIZE_T)(unsigned)(gran - 1);  // src: GUESS (medium) size rounded up to page
    if (!VirtualAlloc(base + off, n, MEM_COMMIT, PAGE_READWRITE)) return 0;
    return n;
}

// sub_140ce86b0  name: MemoryHeap::CleanExtraPages  // src: COMMONLIB (vtable slot 0x12: std::size_t CleanExtraPages(void* a_memory, std::size_t a_currentSize, std::size_t a_freeBytes) override)
// Decommit the trailing `size` bytes (rounded down to the granularity at +0x40) of a region; returns bytes or 0.
unsigned long long MemoryHeap::CleanExtraPages(void* regionSize__p /* src: GUESS (medium) */, uint64_t base__p /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    SKD_FN(140ce86b0);
    unsigned long long regionSize = (unsigned long long)regionSize__p;
    char* base = (char*)base__p;
    SIZE_T gran = this->pageSize;  // src: GUESS (medium) decommit granularity taken from pageSize
    SIZE_T n = ~(SIZE_T)(unsigned)(gran - 1) & size;  // src: GUESS (low) size rounded down to a granule multiple
    if (n >= gran && VirtualFree(base + (regionSize - n), n, MEM_DECOMMIT) == 1) return n;
    return 0;
}

// sub_140ce8710  name: MemoryHeap::DecommitPages  // src: COMMONLIB (vtable slot 0x13: void DecommitPages(HeapBlock* a_block) override)
// Decommit whole pages inside a free block's payload and flag the block header (bit 61).
unsigned long long MemoryHeap::DecommitPages(HeapBlock* apBlock /* name src: FO4_PDB */) {
    SKD_FN(140ce8710);
    unsigned long long gran = this->pageSize;  // src: GUESS (medium)
    unsigned long long size = *((unsigned long long*)apBlock) & 0x1FFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    unsigned long long mask = ~(unsigned long long)(unsigned)(gran - 1);  // src: GUESS (medium)
    char* lo = (char*)(mask & ((unsigned long long)apBlock + gran + 0x3F));  // src: GUESS (medium)
    unsigned long long hi = mask & ((unsigned long long)apBlock + size + 0x20);  // src: GUESS (medium)
    if ((unsigned long long)lo < hi) {
        VirtualFree(lo, hi - (unsigned long long)lo, MEM_DECOMMIT);
        *((unsigned long long*)apBlock) |= 0x2000000000000000ULL;
        return 0x2000000000000000ULL;
    }
    return size;
}

// sub_140ce8a90  name: MemoryHeap::~MemoryHeap  // src: COMMONLIB (vtable slot 0x0: ~MemoryHeap() override)
// MemoryHeap scalar deleting destructor.
MemoryHeap* MemoryHeap::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140ce8a90);
    (*(void**)(this)) = vtbl_141a22590;
    {
        BaseGuard g{this};
        this->DeleteHeap();
        this->deletingHeap = 1;  // set while the heap is being torn down
    }
    if (flags & 1) operator_delete_sized(this, 0x2b0);
    return this;
}

// sub_140cecf20  name: AbstractHeap::CleanEnd  // src: FO4_PDB (?CleanEnd@AbstractHeap@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 16.3)
// sub_140cecf20 -- MemoryHeap: trim trailing free space. Walks back from the last block
// (heap+0x98) while it is a free block (bit62) that ends exactly at the used end
// (heap+0x80 base + heap+0x68 used), unlinking each via sub_140ced140, dropping the block
// count (+0x88) and shrinking the used size; fixes the first/last-block pointers (+0x90/+0x98).
// Afterwards, if a decommit threshold (+0x40) is set and the committed-but-unused span is at
// least that large and decommit is enabled (+0xa4), calls virtual slot 0x90 and subtracts its
// result from the committed size (+0x58).
void MemoryHeap::TrimTrailingFreeSpace() {
    SKD_FN(140cecf20);
    u64 usedEnd = *(u64*)(((char*)this) + 0x68) + *(u64*)(((char*)this) + 0x80);  // src: GUESS (medium) (base + used size)
    u64* block = *(u64**)(((char*)this) + 0x98);  // src: GUESS (medium) (last block)
    u64* firstBlock = *(u64**)(((char*)this) + 0x90);  // src: GUESS (medium) (first block)
    if (block) {
        // walk back over trailing free blocks that end at the used end
        while (((unsigned char)(*block >> 0x3e) & 1) && (u64)((char*)block + (*block & MASK) + 0x20) == usedEnd) {
            AbstractHeap_RemoveBlockFromFreeList(((char*)this), block);
            u64 header = *block;  // src: GUESS (medium) (block header word)
            --*(int*)(((char*)this) + 0x88);
            usedEnd = usedEnd + (u64)-0x20 - (((header & MASK) + 0xF) & ~0xFull);
            if (firstBlock == block) {
                block = 0;
                *(u64**)(((char*)this) + 0x90) = 0;
                break;
            }
            block = (u64*)block[1];
            if (!block) break;
        }
    }
    unsigned threshold = *(unsigned*)(((char*)this) + 0x40);  // src: GUESS (medium) (decommit threshold)
    u64 usedSize = usedEnd - *(u64*)(((char*)this) + 0x80);  // src: GUESS (medium) (new used size)
    *(u64**)(((char*)this) + 0x98) = block;
    *(u64*)(((char*)this) + 0x68) = usedSize;
    if (threshold) {
        u64 limit = *(u64*)(((char*)this) + 0x50);  // src: GUESS (low) (lower bound for unused span)
        if (usedSize >= limit) limit = usedSize;
        if (*(u64*)(((char*)this) + 0x58) - limit >= threshold) {
            if (*(char*)(((char*)this) + 0xA4))
                *(u64*)(((char*)this) + 0x58) -= ((u64(*)(void*))(*(void***)this)[0x90 / 8])(this);
        }
    }
}

// sub_140ce8510  name: MemoryHeap::Allocate  // src: COMMONLIB (vtable slot 0x8: void* Allocate(std::size_t a_size, std::uint32_t a_alignment) override)
unsigned long long MemoryHeap::Allocate_140ce8510(void* request__p, unsigned int size /* src: GUESS (medium) */) {
    SKD_FN(140ce8510);
    Opaque_140ce8510_request* request /* src: GUESS (low) */ = (Opaque_140ce8510_request*)request__p;
    return AbstractHeap_BaseAllocate(this, request, size, true);
}
