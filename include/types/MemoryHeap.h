// MemoryHeap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MemoryHeap/MemoryHeap.cpp, src/game/misc/MemoryHeap/MemoryHeap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: AbstractHeap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AbstractHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AbstractHeap.h"

struct HeapBlock;
struct HeapBlockFreeHead;
struct MemoryHeap;

struct MemoryHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MemoryHeap* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(MemoryHeap* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(MemoryHeap* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(MemoryHeap* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(MemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(MemoryHeap* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(MemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 007 */ const char* (*GetName)(MemoryHeap* self);
    /* 008 */ void* (*Allocate)(MemoryHeap* self, uint64_t size, uint32_t alignment);
    /* 009 */ void (*Deallocate)(MemoryHeap* self, void* mem, uint32_t a3);
    /* 00A */ bool (*PointerInHeap)(MemoryHeap* self, void* pointer);
    /* 00B */ uint64_t (*TotalSize)(MemoryHeap* self, void* pointer);
    /* 00C */ void (*GetHeapStats)(MemoryHeap* self, void* stats, bool fullBlockInfo);
    /* 00D */ void* ShouldTrySmallBlockPools;
    /* 00E */ uint32_t (*GetPageSize)(MemoryHeap* self);
    /* 00F */ void* (*DoHeapAllocation)(MemoryHeap* self, uint64_t size, uint64_t initialSize);
    /* 010 */ void (*DoHeapFree)(MemoryHeap* self, void* ptr);
    /* 011 */ uint64_t (*CreateMorePages)(MemoryHeap* self, void* memory, uint64_t currentSize, uint64_t requestedBytes);
    /* 012 */ uint64_t (*CleanExtraPages)(MemoryHeap* self, void* memory, uint64_t currentSize, uint64_t freeBytes);
    /* 013 */ void (*DecommitPages)(MemoryHeap* self, void* block);
    /* 014 */ void (*CommitPages)(MemoryHeap* self, void* a2, uint64_t a3);
};
static_assert(sizeof(MemoryHeap_vtbl) == 0xA8, "MemoryHeap vtable");

struct MemoryHeap : public AbstractHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MemoryHeap();                       // slot 000
    virtual uint64_t Size(void* mem) override;          // slot 001  retail: sub_140ce8540
    virtual void* Allocate(uint64_t size, uint32_t alignment) override; // slot 008  retail: sub_140ce8510
    virtual void Deallocate(void* mem, uint32_t a3) override; // slot 009  retail: sub_140ce8530
    virtual uint64_t TotalSize(void* pointer) override; // slot 00B  retail: sub_140ce8560
    virtual void GetHeapStats(HeapStats* stats /* src: GUESS (medium) */, bool fullBlockInfo /* src: GUESS (high) */) override; // slot 00C  retail: sub_140ce8590
    virtual SKD_METHOD void* DoHeapAllocation(unsigned long long reserve /* src: GUESS (high) */, unsigned long long commit /* src: GUESS (high) */) override; // slot 00F  sub_140ce85c0
    virtual void DoHeapFree(void* ptr) override;        // slot 010  retail: sub_140ce8640
    virtual SKD_METHOD unsigned long long CreateMorePages(void* base__p /* src: GUESS (medium) */, size_t off /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) override; // slot 011  sub_140ce8660
    virtual SKD_METHOD unsigned long long CleanExtraPages(void* regionSize__p /* src: GUESS (medium) */, uint64_t base__p /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) override; // slot 012  sub_140ce86b0
    virtual void DecommitPages(void* block) override;   // slot 013  retail: sub_140ce8710

    // flat union member was: const MemoryHeap_vtbl* vtbl;                  // classhdr: vtable access

    bool deletingHeap;                        // 2A8
    uint8_t pad2A9;                           // 2A9  std::uint8_t
    uint16_t pad2AA;                          // 2AA  std::uint16_t
    uint32_t pad2AC;                          // 2AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(void* ctorArg1 /* src: GUESS (low) */, void* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */, bool allowDecommits /* src: GUESS (medium) */, bool supportsSwapping /* src: GUESS (medium) */);           // sub_140ce8460
    __declspec(noinline) void Destruct() noexcept;                        // sub_140ce84d0
    SKD_METHOD unsigned long long DecommitPages(HeapBlock* apBlock /* name src: FO4_PDB */);           // sub_140ce8710
    SKD_METHOD MemoryHeap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140ce8a90
    SKD_METHOD void TrimTrailingFreeSpace();            // sub_140cecf20
    SKD_METHOD bool BlockIsInHeap(char* apPointer /* name src: FO4_PDB */); // sub_140ce8780
    SKD_METHOD unsigned long long GetSmallBlockBucket(unsigned size /* src: GUESS (medium) */); // sub_140ce8a10
    SKD_METHOD unsigned long long Allocate_140ce8510(void* request__p, unsigned int size /* src: GUESS (medium) */); // sub_140ce8510
};

static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, criticalSection) == 0x08, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, name) == 0x30, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, minFreeBlockSize) == 0x38, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pageSize) == 0x40, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pageSizeFlag) == 0x44, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, memHeapSize) == 0x48, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, initialSize) == 0x50, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, currentSize) == 0x58, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, wastedMemory) == 0x60, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, memAllocated) == 0x68, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, memAllocatedHigh) == 0x70, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, blockMemAllocated) == 0x78, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, memHeap) == 0x80, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, numBlocks) == 0x88, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pad08C) == 0x8C, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, blockHead) == 0x90, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, blockTail) == 0x98, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, numFreeBlocks) == 0xA0, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, allowDecommits) == 0xA4, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, supportsSwapping) == 0xA5, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pad0A0) == 0xA6, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, smallFreeLists) == 0xA8, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, largeFreeTrees) == 0x1A8, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, deletingHeap) == 0x2A8, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pad2A9) == 0x2A9, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pad2AA) == 0x2AA, "MemoryHeap layout");
static_assert(offsetof(MemoryHeap, pad2AC) == 0x2AC, "MemoryHeap layout");
