// BSSmallBlockAllocator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSSmallBlockAllocator/BSSmallBlockAllocator.cpp, src/engine/bscore/BSSmallBlockAllocator/BSSmallBlockAllocator_p2.cpp, src/engine/bscore/BSSmallBlockAllocator/BSSmallBlockAllocator_p3.cpp, src/engine/bscore/BSSmallBlockAllocator/BSSmallBlockAllocator_p4.cpp;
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

struct BSSmallBlockAllocator;

struct MemoryStats;  // classhdr: method type
struct BSSmallBlockAllocator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSmallBlockAllocator* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(BSSmallBlockAllocator* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(BSSmallBlockAllocator* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(BSSmallBlockAllocator* self, void* block);
    /* 004 */ void* (*AllocateAlignImpl)(BSSmallBlockAllocator* self, uint64_t size, uint32_t alignment);
    /* 005 */ void (*DeallocateAlignImpl)(BSSmallBlockAllocator* self, void* block);
    /* 006 */ void* (*TryAllocateImpl)(BSSmallBlockAllocator* self, uint64_t size, uint32_t alignment);
};
static_assert(sizeof(BSSmallBlockAllocator_vtbl) == 0x38, "BSSmallBlockAllocator vtable");

struct BSSmallBlockAllocator : public IMemoryStore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSmallBlockAllocator();            // slot 000
    virtual uint64_t Size(void* mem) override;          // slot 001  retail: sub_140cea3f0
    virtual SKD_METHOD void GetMemoryStats(MemoryStats* stats__p /* src: GUESS (high) */) override; // slot 002  sub_140ce9ea0
    virtual bool ContainsBlockImpl(void* block) override; // slot 003  retail: sub_140cea710
    virtual void* AllocateAlignImpl(uint64_t size, uint32_t alignment) override; // slot 004  retail: sub_140cea590
    virtual SKD_METHOD void DeallocateAlignImpl(void* slot__p /* src: GUESS (high) */) override; // slot 005  sub_140cea5b0
    virtual void* TryAllocateImpl(uint64_t size, uint32_t alignment) override; // slot 006  retail: sub_140cea5a0

    // flat union member was: const BSSmallBlockAllocator_vtbl* vtbl;       // classhdr: vtable access

    unsigned char pools[0x10];                // 08
    unsigned char bucketCounters[0x11F0];     // 18  src: GUESS (confidence: low) (the name its methods used for it)
    clib::BSCriticalSection lock;             // 1208  BSCriticalSection
    uint32_t addressSpaceSize;                // 1230  std::uint32_t
    uint32_t pad1234;                         // 1234  std::uint32_t
    char* allocBase;                          // 1238
    char* blockPageCommitMin;                 // 1240
    char* blockPageCommit;                    // 1248
    void* megaBlockPageList;                  // 1250  MegaBlockPage*
    void* megaBlockCurrAlloc;                 // 1258  MegaBlockPage*
    uint32_t totalFreeBlockPages;             // 1260  std::uint32_t
    bool allowDecommits;                      // 1264
    uint8_t pad1265;                          // 1265  std::uint8_t
    uint16_t pad1266;                         // 1266  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSmallBlockAllocator* Destruct();           // sub_140ce9e20
    SKD_METHOD BSSmallBlockAllocator* DeletingDtor(unsigned int flags);       // sub_140ceb0c0
    SKD_METHOD unsigned long long AllocBlockPage(unsigned long long* out, unsigned char flag); // sub_140ceacc0
    SKD_METHOD BSSmallBlockAllocator* Construct(unsigned addressSpace /* src: GUESS (high) */, unsigned commitSize /* src: GUESS (medium) */);           // sub_140ce9970
    SKD_METHOD void RequestDecommit();                  // sub_140cea540
    SKD_METHOD char* BaseAllocate(size_t size /* src: GUESS (high) */, unsigned align /* src: GUESS (high) */, unsigned char flag /* src: GUESS (medium) */); // sub_140cea730
    SKD_METHOD unsigned long long* AllocateFromPool(unsigned long long* pool /* src: GUESS (medium) size-class pool */, unsigned char flag /* src: GUESS (low) allocation flag */); // sub_140cea7e0
    SKD_METHOD void RegisterUserPool(char* bucket /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */); // sub_140cea9a0
    SKD_METHOD void DeallocateToUserPool(char* pool /* src: GUESS (medium) */, unsigned long long* blk /* src: GUESS (medium) */); // sub_140ceaa40
    SKD_METHOD void PopUnusedBlockPages();              // sub_140ceabd0
    SKD_METHOD unsigned short Size_140cea3f0(unsigned long long block /* src: GUESS (medium) */); // sub_140cea3f0
    SKD_METHOD bool GetPoolStats(void* out__p, unsigned idx); // sub_140cea430
    SKD_METHOD void FreeBlockPage(void* chunk__p, void* slab__p, unsigned char /*unused*/); // sub_140ceafb0
};

static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, pools) == 0x08, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, lock) == 0x1208, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, addressSpaceSize) == 0x1230, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, pad1234) == 0x1234, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, blockPageCommitMin) == 0x1240, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, blockPageCommit) == 0x1248, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, megaBlockPageList) == 0x1250, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, megaBlockCurrAlloc) == 0x1258, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, totalFreeBlockPages) == 0x1260, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, allowDecommits) == 0x1264, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, pad1265) == 0x1265, "BSSmallBlockAllocator layout");
static_assert(offsetof(BSSmallBlockAllocator, pad1266) == 0x1266, "BSSmallBlockAllocator layout");
