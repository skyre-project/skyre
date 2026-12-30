// ZeroOverheadHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ZeroOverheadHeap.h
#include "types/HeapStats.h"
#include "types/ZeroOverheadHeap.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ce8e10_start: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ce8e10_start {
    unsigned long long blockEnd;  // 00  src: GUESS (medium)
};
}
struct Opaque_140ce8c20_base;
struct Opaque_140ce9050_arena;
struct Opaque_140ce9140_arena;
extern "C" char vtbl_141a22770[];
extern "C" void IMemoryStore_ctor(void* self);  // 140cebd60
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* addr, unsigned long long size, unsigned long type, unsigned long prot);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* addr, unsigned long long size, unsigned long type);
extern "C" void* IMemoryHeap_dtor_ebe10(void*);  // 140cebe10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ce8b70  name: ZeroOverheadHeap::ZeroOverheadHeap  // src: FO4_PDB (ZeroOverheadHeap::ZeroOverheadHeap, name bridge: our GUESS name, sim 0.90, call graph consistent)
// sub_140ce8b70 -- ZeroOverheadHeap constructor: base sub_140cebd60, then reserve `size` bytes
// (MEM_RESERVE|PAGE_READWRITE) and commit the first chunk; on commit failure free and null it.
ZeroOverheadHeap* ZeroOverheadHeap::Construct(unsigned long long size, void* name /* src: GUESS (medium) */) {
    SKD_FN(140ce8b70);
    IMemoryStore_ctor(this);
    ((void**)this)[2] = name;            // 0x10: name
    ((void**)this)[0] = vtbl_141a22770;  // 0x00: vtable
    ((void**)this)[1] = (void*)size;     // 0x08: memSize
    ((void**)this)[5] = 0;               // 0x28: unk28
    *(unsigned*)((void**)this + 6) = 0;  // 0x30: padding before unk34
    void* reserved = VirtualAlloc(0, size, 0x2000, 4);  // src: GUESS (medium) -- MEM_RESERVE, PAGE_READWRITE
    ((void**)this)[3] = reserved;  // 0x18: memoryBase
    if (reserved != 0) {
        // commit the first chunk; on failure release the reservation
        if (VirtualAlloc(reserved, size, 0x1000, 4) == 0) {
            VirtualFree(((void**)this)[3], 0, 0x8000);
            ((void**)this)[3] = 0;
        }
    }
    ((void**)this)[4] = ((void**)this)[3];  // 0x20: nextFreeMem starts at base
    return this;
}

// sub_140ce8c20  name: ZeroOverheadHeap::~ZeroOverheadHeap  // src: FO4_PDB (order: between 140ce8b70 and 140ce8c60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 55, here 55)
// sub_140ce8c20 -- ZeroOverheadHeap destructor: install the ZeroOverheadHeap vtable, release the
// reserved region (VirtualFree MEM_RELEASE of the pointer at +0x18) and chain to the base dtor.
void* ZeroOverheadHeap::Destruct() {
    SKD_FN(140ce8c20);
    (*(void**)this) = vtbl_141a22770;
    Opaque_140ce8c20_base* base = (Opaque_140ce8c20_base*)(this->memoryBase);
    if (base) VirtualFree(base, 0, MEM_RELEASE);
    return IMemoryHeap_dtor_ebe10(this);
}

// sub_140ce8ce0  name: ZeroOverheadHeap::TotalSize  // src: COMMONLIB (vtable slot 0xb: std::size_t TotalSize(const void* a_pointer) const override)
// Virtual getter: forwards to vtbl slot 1 (Size) and adds 4 for the block header.
unsigned long long ZeroOverheadHeap::TotalSize(void* a_pointer) {
    SKD_FN(140ce8ce0);
    return this->Size(a_pointer) + 4;
}

// sub_140ce8d10  name: ZeroOverheadHeap::GetHeapStats  // src: COMMONLIB (vtable slot 0xc: void GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override)
// Fill out a 0x60-byte heap-statistics record from a MemoryHeap-like object.
void ZeroOverheadHeap::GetHeapStats(HeapStats* stats__p /* src: GUESS (high) */, bool fullBlockInfo) {
    SKD_FN(140ce8d10);
    HeapStats* stats = stats__p;
    if (!stats) return;
    // Vtable slot 7 is GetName in the header; the code stores its raw return as a 64-bit value.
    *(unsigned long long*)&stats->heapName = (unsigned long long)this->GetName();
    stats->memHeapSize = this->memSize;
    stats->memHeapCommitted = this->memSize;
    stats->memAllocatedToBlocks = (unsigned long long)this->nextFreeMem - (unsigned long long)this->memoryBase;
    stats->numBlocks = this->allocations;
    stats->numFreeBlocks = 0;
    stats->memFreeInBlocks = 0;
    stats->memUsedInBlocks = (unsigned long long)this->nextFreeMem - (unsigned long long)this->memoryBase;
    stats->smallestFreeBlock = 0;
    stats->largestFreeBlock = 0;
    stats->heapOverhead = 0x38;
    stats->freeListOverhead = 0;
    stats->blockOverhead = (long long)(int)this->allocations << 2;
}

// sub_140ce8da0  name: ZeroOverheadHeap::GetMemoryStats  // src: COMMONLIB (vtable slot 0x2: void GetMemoryStats(MemoryStats* a_stats) override)
// sub_140ce8da0 -- IMemoryHeap-style stats query: fills a 6-qword record
// {vfunc[7](this), capacity, base, base, 0x38 (object size), base-capacity}.
void ZeroOverheadHeap::GetMemoryStats(MemoryStats* stats__p /* src: COMMONLIB (GetMemoryStats parameter name) */) {
    SKD_FN(140ce8da0);
    uint64_t* stats = (uint64_t*)stats__p;
    // slot 7 is GetName in the vtable; the value is stored as a raw qword
    stats[0] = (uint64_t)this->GetName();
    uint64_t heapUsed = (uint64_t)this->nextFreeMem - (uint64_t)this->memoryBase;  // src: GUESS (medium)
    stats[1] = heapUsed;
    stats[2] = (uint64_t)((void**)this)[1];
    stats[3] = (uint64_t)((void**)this)[1];
    stats[4] = 0x38;
    stats[5] = (uint64_t)((void**)this)[1] - heapUsed;
}

// sub_140ce8e10  name: ZeroOverheadHeap::AllocateAlignImpl  // src: COMMONLIB (vtable slot 0x4: void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override)
// sub_140ce8e10 -- ZeroOverheadHeap::Allocate (bump allocator under a recursive spin lock).
// Lock: owner thread id at +0x2c, recursion/lock count at +0x30. The qword at (result-8)
// stores the end of the block. Returns 0 when the arena is exhausted/absent.
void* ZeroOverheadHeap::AllocateAlignImpl(size_t a_size /* src: GUESS (high) */, uint32_t a_alignment /* src: GUESS (high) */) {
    SKD_FN(140ce8e10);
    unsigned long long block = 0;  // src: GUESS (medium) (returned allocation start, 0 on failure)
    if (this->memoryBase == nullptr) return nullptr;
    int alignment = 8;  // src: GUESS (medium) (default alignment when caller passes 0)
    if (a_alignment) alignment = a_alignment;
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (compared against owner field)
    _mm_lfence();
    volatile long* lockCount = (volatile long*)&this->lock.lockCount;  // src: GUESS (medium) (recursion count at +0x30)
    if (this->lock.owningThread == threadId) {
        _InterlockedIncrement(lockCount);
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium) (number of acquire attempts)
        if (_InterlockedCompareExchange(lockCount, 1, 0) != 0) {
            _mm_pause();
            if (_InterlockedCompareExchange(lockCount, 1, 0) != 0) {
                for (;;) {
                    ++spinCount;
                    DWORD sleepMs = 0;  // src: GUESS (medium) (backoff sleep duration)
                    for (;;) {
                        Sleep(sleepMs);
                        if (_InterlockedCompareExchange(lockCount, 1, 0) == 0) goto acquired;
                        if (spinCount < 10000) break;
                        sleepMs = 1;
                    }
                }
            }
        acquired:
            _mm_lfence();
        }
        this->lock.owningThread = threadId;
        _mm_sfence();
    }
    {
        unsigned long long alignMask = (unsigned long long)(unsigned)(alignment - 1);  // src: GUESS (medium) (alignment - 1 mask)
        unsigned long long start = ((((unsigned long long)this->nextFreeMem + 7) & ~7ull) + 8 + alignMask) & ~alignMask;  // src: GUESS (medium) (aligned payload start after 8-byte end header)
        unsigned long long end = start + a_size;  // src: GUESS (medium) (end of the new block)
        if (end <= (unsigned long long)this->memoryBase + this->memSize) {  // memSize (0x08) holds the arena size
            ((Struct_140ce8e10_start*)start)[-1].blockEnd = end;
            *(unsigned long long*)&this->nextFreeMem = end;
            block = start;
        }
    }
    _mm_lfence();
    if (this->lock.owningThread == GetCurrentThreadId()) {
        if (*lockCount == 1) {
            this->lock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(lockCount, 0, 1);
        } else {
            _InterlockedDecrement(lockCount);
        }
    }
    return (void*)(block);  // src: GUESS (low)
}

// sub_140ce9140  name: ZeroOverheadHeap::~ZeroOverheadHeap  // src: COMMONLIB (vtable slot 0x0: ~ZeroOverheadHeap() override)
// sub_140ce9140 -- ZeroOverheadHeap scalar deleting destructor: release the reserved arena
// (VirtualFree MEM_RELEASE), run the base destructor, free the 0x38-byte object if flags&1.
ZeroOverheadHeap* ZeroOverheadHeap::DeletingDtor(unsigned int flags) {
    SKD_FN(140ce9140);
    (*(void**)this) = vtbl_141a22770;
    Opaque_140ce9140_arena* arena = (Opaque_140ce9140_arena*)(this->memoryBase);  // src: GUESS (medium) reserved arena at +0x18
    if (arena) VirtualFree(arena, 0, MEM_RELEASE);
    IMemoryHeap_dtor_ebe10(this);
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}

// sub_140ce8c60  name: ZeroOverheadHeap::GetName  // src: COMMONLIB (vtable slot 0x7)
char* ZeroOverheadHeap::GetName_140ce8c60() {
    SKD_FN(140ce8c60);
    return this->name;
}
