// CompactingStore::Store -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/CompactingStore/CompactingStore__Store.cpp;
// keep it in step with the class file.
// REAL BASES: IMemoryStoreBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMemoryStoreBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMemoryStoreBase.h"

struct CompactingStore__Store;

struct CompactingStore__Store_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CompactingStore__Store* self, unsigned int flags);
    /* 001 */ uint64_t (*Size)(CompactingStore__Store* self, void* mem);
    /* 002 */ void (*GetMemoryStats)(CompactingStore__Store* self, void* stats);
    /* 003 */ bool (*ContainsBlockImpl)(CompactingStore__Store* self, void* block);
};
static_assert(sizeof(CompactingStore__Store_vtbl) == 0x20, "CompactingStore__Store vtable");

struct Struct_140ce61d0;  // classhdr: method type
struct CompactingStore__Store : public IMemoryStoreBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CompactingStore__Store();           // slot 000
    virtual uint64_t Size(void* mem) override;          // slot 001  retail: sub_140ce59e0
    virtual void GetMemoryStats(MemoryStats* stats) override; // slot 002  retail: sub_140ce59f0
    virtual bool ContainsBlockImpl(void* block) override; // slot 003  retail: sub_140ce5be0

    // flat union member was: const CompactingStore__Store_vtbl* vtbl;      // classhdr: vtable access

    uint32_t lock;                            // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* allocBase;                          // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint64_t allocEndMin;                     // 18  std::uint64_t  // src: FO4_PDB +0x18 (old: unk18)
    uint64_t allocEnd;                        // 20  std::uint64_t  // src: FO4_PDB +0x20 (old: unk20)
    uint64_t storeEnd;                        // 28  std::uint64_t  // src: FO4_PDB +0x28 (old: unk28)
    uint64_t lastBlock;                       // 30  std::uint64_t  // src: FO4_PDB +0x30 (old: unk30)
    uint8_t smallFreeA[528];                  // 38  std::uint8_t [0x210]  // src: FO4_PDB +0x38 (old: unk38)
    uint64_t currentFree;                     // 248  std::uint64_t  // src: FO4_PDB +0x248 (old: unk248)
    uint64_t nextMerge;                       // 250  std::uint64_t  // src: FO4_PDB +0x250 (old: unk250)
    uint64_t storeBlockMin;                   // 258  std::uint64_t  // src: FO4_PDB +0x258 (old: unk258)
    uint64_t nextStoreBlock;                  // 260  std::uint64_t  // src: FO4_PDB +0x260 (old: unk260)
    uint64_t freeStoreBlockList;              // 268  std::uint64_t  // src: FO4_PDB +0x268 (old: unk268)
    uint32_t currentThread;                   // 270  std::uint32_t  // src: FO4_PDB +0x270 (old: unk270)
    unsigned char _pad_274[0x4];
    uint64_t allocated;                       // 278  std::uint64_t  // src: FO4_PDB +0x278 (old: unk278)
    uint32_t numAllocatedBlocks;              // 280  std::uint32_t  // src: FO4_PDB +0x280 (old: unk280)
    unsigned char _pad_284[0x4];
    uint64_t free;                            // 288  std::uint64_t  // src: FO4_PDB +0x288 (old: unk288)
    uint32_t numFreeBlocks;                   // 290  // src: FO4_PDB (confidence: high) CompactingStore::Store::uiNumFreeBlocks (every other member sits at the same offset in both games) (old: unk290)
    uint32_t compacted;                       // 294  // src: FO4_PDB (confidence: high) CompactingStore::Store::uiCompacted (every other member sits at the same offset in both games)
    uint32_t batchDeallocateTlsSlot;          // 298  std::uint32_t  // src: FO4_PDB +0x298 (old: unk298)
    unsigned char _pad_29C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CompactingStore__Store* Store(size_t initialSize /* src: GUESS (medium) */, size_t maxSize /* src: GUESS (medium) */); // sub_140ce4a40
    SKD_METHOD void Destruct_140ce4bf0();               // sub_140ce4bf0
    SKD_METHOD CompactingStore__Store* Destruct_140ce7410(char flags /* src: GUESS (medium) */); // sub_140ce7410
    SKD_METHOD void FlushBatchDeallocates();            // sub_140ce5450
    SKD_METHOD void DeallocatePinned(void* ctx /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, void** slot /* src: GUESS (medium) */); // sub_140ce5660
    SKD_METHOD void DeallocateBlock(long long, long long, clib::BSTArray<void>* blk); // sub_140ce5fd0
    SKD_METHOD __int64* Deallocate(const char* context /* src: GUESS (low) passed through to sub_140ce5fd0 */, unsigned char mode /* src: GUESS (low) */, volatile long** blockSlot /* src: GUESS (medium) */); // sub_140ce5280
    __declspec(noinline) void RequestFullCompact();               // sub_140ce57b0
    SKD_METHOD void RequestCompactForSize(size_t size /* src: GUESS (low) */); // sub_140ce5840
    SKD_METHOD unsigned long long RequestStepMerge();                  // sub_140ce58b0
    SKD_METHOD unsigned long long QSizePinned(char* userPtr /* src: GUESS (medium) */); // sub_140ce5940
    SKD_METHOD int GetHeapStats(void* a2__p, char walkBlocks /* src: GUESS (medium) */); // sub_140ce5a50
    SKD_METHOD unsigned long long RequestCompact(unsigned long long want); // sub_140ce5c10
    SKD_METHOD void TryDecommit();                      // sub_140ce5d20
    SKD_METHOD void* AddPages(size_t size /* src: GUESS (medium) */); // sub_140ce5ef0
    SKD_METHOD void RemoveFreeBlock(void* node__p, size_t size /* src: GUESS (medium) */); // sub_140ce60c0
    SKD_METHOD void InsertFreeBlock(void* node__p, size_t size /* src: GUESS (medium) block size in bytes */); // sub_140ce6150
    SKD_METHOD void ProcessBatchDeallocate(Struct_140ce61d0* arBatch /* name src: FO4_PDB */); // sub_140ce61d0
    SKD_METHOD int EndBatchDeallocate(Struct_140ce61d0* arBatch /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140ce6320
    SKD_METHOD unsigned long long* GetBestScoredBlockFromList(void* listHead__p, unsigned long long requestedSize /* src: GUESS (medium) */, unsigned long long pad /* src: GUESS (low) */, unsigned long long alignOffset /* src: GUESS (low) */, unsigned long long alignMask /* src: GUESS (low) */, unsigned long long* outBlockStart /* src: GUESS (medium) */, unsigned long long* outNodeEnd /* src: GUESS (medium) */, unsigned long long* outAlignedStart /* src: GUESS (medium) */, unsigned long long* outBlockSize /* src: GUESS (medium) */, unsigned long long* outHeader /* src: GUESS (medium) */); // sub_140ce6370
    SKD_METHOD long long PushFree(unsigned long long** pfree /* src: GUESS (high) */, unsigned char passes /* src: GUESS (high) */); // sub_140ce6670
    SKD_METHOD unsigned long long UpdateFree(unsigned long long** pp /* src: GUESS (medium) */); // sub_140ce69f0
    SKD_METHOD unsigned long long* MergeBlockList(void* head__p, unsigned long long* lim); // sub_140ce6c70
    SKD_METHOD bool QBlockIsValid(void* a2__p);         // sub_140ce6fd0
    SKD_METHOD bool QNextBlockIsValid(unsigned int* apBlock /* name src: FO4_PDB */); // sub_140ce70a0
    SKD_METHOD void ValidateBlocks();                   // sub_140ce7100
    SKD_METHOD int RequestDecommit(bool abAlwaysCompact /* name src: FO4_PDB */); // sub_140ce5710
};

static_assert(sizeof(CompactingStore__Store) == 0x2A0, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, lock) == 0x08, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, allocBase) == 0x10, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, allocEndMin) == 0x18, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, allocEnd) == 0x20, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, storeEnd) == 0x28, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, lastBlock) == 0x30, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, smallFreeA) == 0x38, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, currentFree) == 0x248, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, nextMerge) == 0x250, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, storeBlockMin) == 0x258, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, nextStoreBlock) == 0x260, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, freeStoreBlockList) == 0x268, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, currentThread) == 0x270, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, allocated) == 0x278, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, numAllocatedBlocks) == 0x280, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, free) == 0x288, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, numFreeBlocks) == 0x290, "CompactingStore__Store layout");
static_assert(offsetof(CompactingStore__Store, batchDeallocateTlsSlot) == 0x298, "CompactingStore__Store layout");
