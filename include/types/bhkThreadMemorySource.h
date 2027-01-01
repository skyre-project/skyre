// bhkThreadMemorySource -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkThreadMemorySource/bhkThreadMemorySource.cpp, src/shared/havok/bhkThreadMemorySource/bhkThreadMemorySource_p2.cpp, src/shared/havok/bhkThreadMemorySource/bhkThreadMemorySource_p3.cpp;
// keep it in step with the class file.
// REAL BASES: hkMemoryAllocator at 00, IMemoryHeap at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMemoryAllocator=0, IMemoryHeap=8
// inherit.py: was __vftable_IMemoryHeap_ -> the vtable pointer of base IMemoryHeap at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkMemoryAllocator.h"
#include "types/IMemoryHeap.h"

struct bhkThreadMemorySource__Row;
struct HeapBlock;
struct HeapBlockFreeHead;
struct bhkThreadMemorySource;

struct bhkThreadMemorySource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkThreadMemorySource* self, unsigned int flags);
    /* 001 */ void* (*blockAlloc)(bhkThreadMemorySource* self, int32_t numBytes);
    /* 002 */ void (*blockFree)(bhkThreadMemorySource* self, void* ptr, int32_t numBytes);
    /* 003 */ void* (*bufAlloc)(bhkThreadMemorySource* self, void* reqNumBytesInOut);
    /* 004 */ void (*bufFree)(bhkThreadMemorySource* self, void* ptr, int32_t numBytes);
    /* 005 */ void* bufRealloc;
    /* 006 */ void* blockAllocBatch;
    /* 007 */ void* blockFreeBatch;
    /* 008 */ void (*getMemoryStatistics)(bhkThreadMemorySource* self, void* usage);
    /* 009 */ int32_t (*getAllocatedSize)(bhkThreadMemorySource* self, void* obj, int32_t numBytes);
    /* 00A */ void (*resetPeakMemoryStatistics)(bhkThreadMemorySource* self);
};
static_assert(sizeof(bhkThreadMemorySource_vtbl) == 0x58, "bhkThreadMemorySource vtable");

struct bhkThreadMemorySource : public hkMemoryAllocator, public IMemoryHeap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkThreadMemorySource();            // slot 000
    virtual SKD_METHOD void* blockAlloc(int numBytes /* src: GUESS (high) */) override; // slot 001  sub_1410e1ae0
    virtual SKD_METHOD void blockFree(void* p /* src: GUESS (high) */, int32_t n /* src: GUESS (high) */) override; // slot 002  sub_1410e1c20
    virtual void* bufAlloc(void* reqNumBytesInOut) override; // slot 003  retail: sub_1410e1c80
    virtual SKD_METHOD void bufFree(void* ptr /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */) override; // slot 004  sub_1410e1dd0
    virtual void* bufRealloc(void* pold, int32_t oldNumBytes, void* reqNumBytesInOut) override; // slot 005  retail: sub_1410e1e30
    virtual void blockAllocBatch(void* ptrsOut, int32_t numPtrs, int32_t blockSize) override; // slot 006  retail: sub_1410e1f20
    virtual void blockFreeBatch(void* ptrsIn, int32_t numPtrs, int32_t blockSize) override; // slot 007  retail: sub_1410e2160
    virtual void getMemoryStatistics(void* usage) override; // slot 008  retail: sub_1410e2290
    virtual int32_t getAllocatedSize(void* obj, int32_t numBytes) override; // slot 009  retail: sub_1410e22a0

    // flat union member was: const bhkThreadMemorySource_vtbl* vtbl;       // classhdr: vtable access

    clib::BSCriticalSection lock;             // 10  BSCriticalSection
    bhkThreadMemorySource__Row* rows;         // 38  Row*  // type src: FO4_PDB
    void* smallRowIndexes;                    // 40  std::uint16_t*
    void* largeRowIndexes;                    // 48  std::uint16_t*
    HeapBlock** lists;                        // 50
    HeapBlockFreeHead* largeFreeTrees;        // 58
    HeapBlock* firstBlock;                    // 60
    HeapBlock* lastBlock;                     // 68
    void* memoryRoot;                         // 70
    char* allocBase;                          // 78
    char* blockStart;                         // 80
    char* allocEnd;                           // 88
    char* commitEnd;                          // 90
    char* blockPageCommit;                    // 98
    char* addressSpaceEnd;                    // A0
    void* megaBlockPageList;                  // A8  MegaBlockPage*
    void* currMegaBlockPageAlloc;             // B0  MegaBlockPage*
    int32_t addressSpaceSize;                 // B8  std::int32_t
    int32_t totalFreeBlockPages;              // BC  std::int32_t
    uint32_t usedRows;                        // C0  std::uint32_t
    int32_t totalAllocated;                   // C4  std::int32_t
    int32_t totalFreeBlocks;                  // C8  std::int32_t
    int32_t totalBlocks;                      // CC  std::int32_t
    bool allowDecommits;                      // D0
    uint8_t padD1;                            // D1  std::uint8_t
    uint16_t padD2;                           // D2  std::uint16_t
    uint32_t padD4;                           // D4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct() noexcept;                         // sub_1410e1a10
    SKD_METHOD void* bufAlloc(int* reqNumBytesInOut /* src: COMMONLIB (vtable slot 0x3 reqNumBytesInOut) */);           // sub_1410e1c80
    SKD_METHOD void* bufRealloc(void* ptrOld /* src: GUESS (high) */, int oldNumBytes /* src: GUESS (high) */, int* reqNumBytesInOut /* src: GUESS (high) */);           // sub_1410e1e30
    SKD_METHOD void blockAllocBatch(void** ptrsOut /* src: GUESS (high) */, int numPtrs /* src: GUESS (high) */, int blockSize /* src: GUESS (high) */);           // sub_1410e1f20
    SKD_METHOD void blockFreeBatch(unsigned long long* ptrsIn /* src: GUESS (high) */, int numPtrs /* src: GUESS (high) */, int blockSize /* src: GUESS (high) */);           // sub_1410e2160
    SKD_METHOD size_t getAllocatedSize_1410e22a0(void* obj /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */);           // sub_1410e22a0
    SKD_METHOD __int64 Allocate(ptrdiff_t size /* src: GUESS (low) */);           // sub_1410e2560
    SKD_METHOD void Deallocate(void* ptr /* src: GUESS (medium) */);           // sub_1410e25d0
    SKD_METHOD void GetHeapStats(char* stats /* src: GUESS (medium) */, bool fullBlockInfo /* src: GUESS (high) */);           // sub_1410e2680
    SKD_METHOD bhkThreadMemorySource* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1410e4900
    SKD_METHOD void AttemptMergeAndDecommit();          // sub_1410e2300
    SKD_METHOD unsigned long long* RequestHeapBlock(int numBytes /* src: GUESS (high) */); // sub_1410e2da0
    SKD_METHOD char TryUseBlockForAllocation(char* block /* src: GUESS (high) */, uint64_t oldSize /* src: GUESS (low) */, int extraBytes /* src: GUESS (low) */); // sub_1410e2ea0
    SKD_METHOD unsigned long long* ExtendUsedSpace(unsigned long long numBytes /* src: GUESS (medium) */); // sub_1410e3050
    SKD_METHOD unsigned long long* AllocLargeBlock(unsigned long long size /* src: GUESS (high) */, unsigned* outChunkSize /* src: GUESS (high) */); // sub_1410e31d0
    SKD_METHOD void* BaseRowBlockAllocate(void* slab__p, int* outNodeSize /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1410e3450
    SKD_METHOD unsigned long long* BaseBlockAllocate(size_t numBytes /* src: GUESS (medium) */, unsigned int* outSize /* src: GUESS (medium) */);  // sub_1410e3660
    __declspec(noinline) void* BaseAllocate(size_t numBytes /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */);         // sub_1410e37d0
    SKD_METHOD void BaseNonRowBlockFree(char* block /* src: GUESS (medium) */); // sub_1410e3850
    SKD_METHOD void BaseFree(void* ptr /* src: GUESS (low) */, size_t numBytes /* src: GUESS (medium) */);   // sub_1410e3ab0
    SKD_METHOD char AddFreeBlock(void* block__p, size_t size /* src: GUESS (high) */);    // sub_1410e3b80
    SKD_METHOD void RemoveFreeBlock(HeapBlock* block /* src: GUESS (high) */, int numBytes /* src: GUESS (high) */); // sub_1410e3c20
    SKD_METHOD unsigned long long* MergeBlocksAdjacentTo(unsigned long long* chunk /* src: GUESS (high) */); // sub_1410e3ca0
    SKD_METHOD void CleanEndBlocks();                   // sub_1410e4100
    SKD_METHOD long long DecommitPages(unsigned long long* blockRange /* src: GUESS (medium) */); // sub_1410e4220
    SKD_METHOD char TryCommitPages(HeapBlock* entry /* src: GUESS (low) */);    // sub_1410e4290
    SKD_METHOD char* AllocBlockPage(unsigned long long* outAddr /* src: GUESS (medium) */, bool allowCommit /* src: GUESS (medium) */); // sub_1410e4350
    SKD_METHOD void FreeBlockPage(char* block /* src: GUESS (medium) */, char* megaPage /* src: GUESS (medium) */);         // sub_1410e4660
    SKD_METHOD void ClearFullPages(void* list__p);      // sub_1410e4800
    SKD_METHOD void BaseRowBlockFree(void* sizeClass__p, void** block /* src: GUESS (high) */); // sub_1410e3910
};

static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource layout");
// inherit.py: base IMemoryHeap at 0x08 (was offsetof(bhkThreadMemorySource, __vftable_IMemoryHeap_); `inherit.py verify` checks it)
static_assert(offsetof(bhkThreadMemorySource, lock) == 0x10, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, rows) == 0x38, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, smallRowIndexes) == 0x40, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, largeRowIndexes) == 0x48, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, lists) == 0x50, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, largeFreeTrees) == 0x58, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, firstBlock) == 0x60, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, lastBlock) == 0x68, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, memoryRoot) == 0x70, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, allocBase) == 0x78, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, blockStart) == 0x80, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, allocEnd) == 0x88, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, commitEnd) == 0x90, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, blockPageCommit) == 0x98, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, addressSpaceEnd) == 0xA0, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, megaBlockPageList) == 0xA8, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, currMegaBlockPageAlloc) == 0xB0, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, addressSpaceSize) == 0xB8, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, totalFreeBlockPages) == 0xBC, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, usedRows) == 0xC0, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, totalAllocated) == 0xC4, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, totalFreeBlocks) == 0xC8, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, totalBlocks) == 0xCC, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, allowDecommits) == 0xD0, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, padD1) == 0xD1, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, padD2) == 0xD2, "bhkThreadMemorySource layout");
static_assert(offsetof(bhkThreadMemorySource, padD4) == 0xD4, "bhkThreadMemorySource layout");
