// AbstractHeap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AbstractHeap.cpp, src/game/misc/AbstractHeap_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryHeap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryHeap.h"

struct HeapBlock;
struct HeapBlockFreeHead;
struct AbstractHeap;

struct HeapStats;  // classhdr: method type
struct AbstractHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AbstractHeap* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(AbstractHeap* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(AbstractHeap* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(AbstractHeap* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(AbstractHeap* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(AbstractHeap* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(AbstractHeap* self, uint64_t size, uint32_t alignment);
    /* 007 */ const char* (*GetName)(AbstractHeap* self);
    /* 008 */ void* (*Allocate)(AbstractHeap* self, uint64_t size, uint32_t alignment);
    /* 009 */ void (*Deallocate)(AbstractHeap* self, void* mem, uint32_t a3);
    /* 00A */ bool (*PointerInHeap)(AbstractHeap* self, void* pointer);
    /* 00B */ uint64_t (*TotalSize)(AbstractHeap* self, void* pointer);
    /* 00C */ void (*GetHeapStats)(AbstractHeap* self, void* stats, bool fullBlockInfo);
    /* 00D */ void* ShouldTrySmallBlockPools;
    /* 00E */ uint32_t (*GetPageSize)(AbstractHeap* self);
    /* 00F */ void* (*DoHeapAllocation)(AbstractHeap* self, uint64_t size, uint64_t initialSize);
    /* 010 */ void (*DoHeapFree)(AbstractHeap* self, void* ptr);
    /* 011 */ uint64_t (*CreateMorePages)(AbstractHeap* self, void* memory, uint64_t currentSize, uint64_t requestedBytes);
    /* 012 */ uint64_t (*CleanExtraPages)(AbstractHeap* self, void* memory, uint64_t currentSize, uint64_t freeBytes);
    /* 013 */ void (*DecommitPages)(AbstractHeap* self, void* block);
    /* 014 */ void (*CommitPages)(AbstractHeap* self, void* a2, uint64_t a3);
};
static_assert(sizeof(AbstractHeap_vtbl) == 0xA8, "AbstractHeap vtable");

struct AbstractHeap : public IMemoryHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AbstractHeap();                     // slot 000
    virtual void GetMemoryStats(MemoryStats* stats) override; // slot 002  retail: sub_140cec100
    virtual void* AllocateAlignImpl(uint64_t size, uint32_t alignment) override; // slot 004  retail: sub_140ced210
    virtual void* TryAllocateImpl(uint64_t size, uint32_t alignment) override; // slot 006  retail: sub_140ced230
    virtual const char* GetName() override;             // slot 007  retail: sub_140cebf70
    virtual bool PointerInHeap(void* pointer) override; // slot 00A  retail: sub_140ce8b50
    virtual SKD_METHOD void GetHeapStats(HeapStats* stats /* src: GUESS (medium) */, bool fullBlockInfo /* src: GUESS (high) */) override; // slot 00C  sub_140cebf80
    virtual void ShouldTrySmallBlockPools() override;   // slot 00D  retail: sub_140cec150
    virtual SKD_METHOD unsigned int GetPageSize() override; // slot 00E  sub_140cec160
    virtual void* DoHeapAllocation(uint64_t size, uint64_t initialSize); // slot 00F
    virtual void DoHeapFree(void* ptr);                 // slot 010
    virtual uint64_t CreateMorePages(void* memory, uint64_t currentSize, uint64_t requestedBytes); // slot 011
    virtual uint64_t CleanExtraPages(void* memory, uint64_t currentSize, uint64_t freeBytes); // slot 012
    virtual void DecommitPages(void* block);            // slot 013
    virtual void CommitPages(void* a2, uint64_t a3);    // slot 014

    // flat union member was: const AbstractHeap_vtbl* vtbl;                // classhdr: vtable access

    clib::BSCriticalSection criticalSection;  // 08  BSCriticalSection
    char* name;                               // 30
    size_t minFreeBlockSize;                  // 38  std::size_t
    uint32_t pageSize;                        // 40  std::uint32_t
    uint32_t pageSizeFlag;                    // 44  std::uint32_t  // src: FO4_PDB (confidence: high) AbstractHeap::iPageSizeFlag (zeroed in the constructor between the same neighbours; rest of layout matches)
    size_t memHeapSize;                       // 48  std::size_t
    size_t initialSize;                       // 50  std::size_t
    size_t currentSize;                       // 58  std::size_t
    size_t wastedMemory;                      // 60  std::size_t
    size_t memAllocated;                      // 68  std::size_t
    size_t memAllocatedHigh;                  // 70  std::size_t
    size_t blockMemAllocated;                 // 78  std::size_t
    char* memHeap;                            // 80
    int32_t numBlocks;                        // 88  std::int32_t
    uint32_t pad08C;                          // 8C  std::uint32_t
    HeapBlock* blockHead;                     // 90
    HeapBlock* blockTail;                     // 98
    int32_t numFreeBlocks;                    // A0  std::int32_t
    bool allowDecommits;                      // A4
    bool supportsSwapping;                    // A5
    uint16_t pad0A0;                          // A6  std::uint16_t
    HeapBlock* smallFreeLists[32];            // A8
    HeapBlockFreeHead* largeFreeTrees[32];    // 1A8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140cebf40
    SKD_METHOD AbstractHeap* DeletingDtor(unsigned int flags);       // sub_140ced240
    SKD_METHOD AbstractHeap* Construct(long long memHeapSize /* src: GUESS (medium) */, long long initialSize /* src: GUESS (medium) */, long long name /* src: GUESS (medium) */, unsigned pageSize /* src: GUESS (high) */, unsigned char supportsSwapping /* src: GUESS (medium) */, unsigned char allowDecommits /* src: GUESS (medium) */);           // sub_140cebe70
    SKD_METHOD void InitHeap();                         // sub_140cec170
    SKD_METHOD unsigned long long DeleteHeap();         // sub_140cec1c0
    SKD_METHOD char* GetName_140cebf70();               // sub_140cebf70
    SKD_METHOD unsigned long long BaseAllocate(unsigned long long size, unsigned long long align, bool exact); // sub_140cec380
    SKD_METHOD void BaseFree(char* apPointer /* name src: FO4_PDB */); // sub_140cecb60
    SKD_METHOD void MergeFreeBlocks(unsigned long long* blk /* src: GUESS (medium) */, unsigned long long* nx /* src: GUESS (medium) */); // sub_140cecc40
    SKD_METHOD void TryAndDefragment(unsigned long long* blk /* src: GUESS (medium) block being inserted/freed */); // sub_140cecd00
    SKD_METHOD void AddBlockToFreeList(unsigned long long* apBlock /* name src: FO4_PDB */); // sub_140ced080
    SKD_METHOD void RemoveBlockFromFreeList(unsigned long long* apBlock /* name src: FO4_PDB */); // sub_140ced140
    static SKD_METHOD unsigned long long GetLargeFreeTreeForSize(ptrdiff_t size); // sub_140ced1f0
    SKD_METHOD unsigned long long AllocateAlignImpl_140ced210(size_t size /* src: COMMONLIB (AllocateAlignImpl a_size) */, uint32_t align /* src: COMMONLIB (AllocateAlignImpl a_alignment) */); // sub_140ced210
};

static_assert(sizeof(AbstractHeap) == 0x2A8, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, criticalSection) == 0x08, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, name) == 0x30, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, minFreeBlockSize) == 0x38, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, pageSize) == 0x40, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, pageSizeFlag) == 0x44, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, memHeapSize) == 0x48, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, initialSize) == 0x50, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, currentSize) == 0x58, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, wastedMemory) == 0x60, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, memAllocated) == 0x68, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, memAllocatedHigh) == 0x70, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, blockMemAllocated) == 0x78, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, memHeap) == 0x80, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, numBlocks) == 0x88, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, pad08C) == 0x8C, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, blockHead) == 0x90, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, blockTail) == 0x98, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, numFreeBlocks) == 0xA0, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, allowDecommits) == 0xA4, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, supportsSwapping) == 0xA5, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, pad0A0) == 0xA6, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, smallFreeLists) == 0xA8, "AbstractHeap layout");
static_assert(offsetof(AbstractHeap, largeFreeTrees) == 0x1A8, "AbstractHeap layout");
