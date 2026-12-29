// ScrapHeap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/ScrapHeap/ScrapHeap.cpp, src/engine/bscore/ScrapHeap/ScrapHeap_p2.cpp, src/engine/bscore/ScrapHeap/ScrapHeap_p3.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryStore at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryStore=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryStore.h"

struct ScrapHeap;

struct ScrapHeap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ScrapHeap* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(ScrapHeap* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(ScrapHeap* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(ScrapHeap* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(ScrapHeap* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(ScrapHeap* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(ScrapHeap* self, uint64_t size, uint32_t alignment);
};
static_assert(sizeof(ScrapHeap_vtbl) == 0x38, "ScrapHeap vtable");

struct ScrapHeap : public IMemoryStore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ScrapHeap();                        // slot 000
    virtual uint64_t Size(void* mem) override;          // slot 001  retail: sub_140cdfdc0
    virtual void GetMemoryStats(MemoryStats* stats) override; // slot 002  retail: sub_140cdfdb0
    virtual bool ContainsBlockImpl(void* block) override; // slot 003  retail: sub_140cdf4c0
    virtual void* AllocateAlignImpl(uint64_t size, uint32_t alignment) override; // slot 004  retail: sub_140cdf350
    virtual SKD_METHOD void DeallocateAlignImpl(void* pp__p /* src: GUESS (medium) */) override; // slot 005  sub_140cdf360

    // flat union member was: const ScrapHeap_vtbl* vtbl;                   // classhdr: vtable access

    void* smallBlocks[6];                     // 08  FreeBlock* [6]
    void* freeList;                           // 38  FreeTreeNode*
    void* lastBlock;                          // 40  Block*
    void* baseAddress;                        // 48
    void* endAddress;                         // 50
    void* commitEnd;                          // 58
    size_t reserveSize;                       // 60  std::size_t
    size_t minCommit;                         // 68  std::size_t
    size_t totalAllocated;                    // 70  std::size_t
    uint32_t keepPagesRequest;                // 78  std::uint32_t
    uint32_t totalFreeBlocks;                 // 7C  std::uint32_t
    uint32_t freeSmallBlocks;                 // 80  std::uint32_t
    uint32_t totalAllocatedBlocks;            // 84  std::uint32_t
    uint32_t pmpBarrier;                      // 88  std::uint32_t
    unsigned char _pad_8C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ScrapHeap* Construct(size_t reserve /* src: GUESS (medium) */, size_t commit /* src: GUESS (medium) */);           // sub_140cdf4e0
    SKD_METHOD void Destruct();                         // sub_140cdf620
    __declspec(noinline) void Deallocate(unsigned long long block /* src: GUESS (medium) */); // sub_140cdfc60
    SKD_METHOD ScrapHeap* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140ce01d0
    SKD_METHOD unsigned long long* Allocate(size_t size /* src: GUESS (medium) */, unsigned long long align /* src: GUESS (medium) */); // sub_140cdf660
    SKD_METHOD void Clean();                            // sub_140cdfe20
    SKD_METHOD void InsertFreeBlock(unsigned long long* node /* src: GUESS (medium) (freed block being inserted) */); // sub_140cdff40
    SKD_METHOD void sub_140fdf4e0(unsigned int param_2, long long points /* src: GUESS (low) */, unsigned int* hullCount /* src: GUESS (medium) */, long long hullLinks /* src: GUESS (medium) */, unsigned int edgeStart /* src: GUESS (low) */, unsigned int edgeEnd /* src: GUESS (low) */, float* line /* src: GUESS (medium) */, unsigned int* pointCount /* src: GUESS (medium) */, unsigned int* pointIdx /* src: GUESS (medium) */); // sub_140fdf4e0
    SKD_METHOD char* GetSuccessor(unsigned long long* blk /* src: GUESS (high) */); // sub_140cdff10
    SKD_METHOD void RemoveFreeBlock(void* b__p);        // sub_140ce0040
};

static_assert(sizeof(ScrapHeap) == 0x90, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, smallBlocks) == 0x08, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, freeList) == 0x38, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, lastBlock) == 0x40, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, baseAddress) == 0x48, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, endAddress) == 0x50, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, commitEnd) == 0x58, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, reserveSize) == 0x60, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, minCommit) == 0x68, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, totalAllocated) == 0x70, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, keepPagesRequest) == 0x78, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, totalFreeBlocks) == 0x7C, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, freeSmallBlocks) == 0x80, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, totalAllocatedBlocks) == 0x84, "ScrapHeap layout");
static_assert(offsetof(ScrapHeap, pmpBarrier) == 0x88, "ScrapHeap layout");
