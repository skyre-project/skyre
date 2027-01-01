// EntryDB -- layout inferred: the class TEMPLATE EntryDB<...>, 11
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/EntryDB.cpp, src/engine/bsresource/BSResource/EntryDB_p2.cpp, src/engine/bsresource/BSResource/EntryDB_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct EntryDB;

struct EntryDB_vtbl {
    /* 000 */ void* (*__vecDelDtor)(EntryDB* self, unsigned int flags);
    /* 001 */ void* CancelLoads;  // src: LE_MAP
    /* 002 */ void* FlushReleases;  // src: FO4_PDB
    /* 003 */ void* DoFlushLoads;  // src: LE_MAP
    /* 004 */ void* DoMergeLoadsFromTo;  // src: LE_MAP
    /* 005 */ void* Unk_05;
};
static_assert(sizeof(EntryDB_vtbl) == 0x30, "EntryDB vtable");

struct EntryDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EntryDB();                          // slot 000
    virtual void CancelLoads();                         // slot 001  signature unknown
    virtual void FlushReleases();                       // slot 002  signature unknown
    virtual void DoFlushLoads();                        // slot 003  signature unknown
    virtual SKD_METHOD void DoMergeLoadsFromTo(unsigned targetCount /* src: GUESS (low) */, unsigned currentCount /* src: GUESS (low) */); // slot 004  sub_14042d0c0
    virtual void Unk_05();                              // slot 005  signature unknown

    // flat union member was: const EntryDB_vtbl* vtbl;                     // classhdr: vtable access

    unsigned char postFlushNotifyQueue[0xC8]; // 08
    unsigned char taskQueue[0x40];            // D0  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char entryTable[0x8];            // 110  src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t unk11C;                          // 11C  std::uint32_t
    uint32_t unk120;                          // 120  std::uint32_t
    unsigned char _pad_124[0x8];
    uint32_t unk12C;                          // 12C  std::uint32_t
    void* loadQueues;                         // 130  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (array of 8 locked queues drained by CancelLoads and merged between each other)
    unsigned char unk138[0x8];                // 138
    void* unk140;                             // 140  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_148[0xA8];
    uint32_t loadQueueCursor;                 // 1F0  std::uint32_t  // src: GUESS (confidence: medium) (advanced atomically to pick the next of 8 queues in CancelLoads and merges)
    unsigned char _pad_1F4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD EntryDB* DeletingDtor_1402454a0(unsigned int flags /* src: GUESS (low) */); // sub_1402454a0
    SKD_METHOD void DrainDeferredReleaseBuckets(); // sub_140245b00
    SKD_METHOD unsigned int GetEntryCount(void* arg /* src: GUESS (medium) */);          // sub_1402460f0
    SKD_METHOD void RebalanceFreeLists(unsigned int endIdx /* src: GUESS (low) */, unsigned int startIdx /* src: GUESS (low) */);           // sub_140246130
    SKD_METHOD EntryDB* DeletingDtor_14042b4e0(unsigned int flags /* src: GUESS (low) */); // sub_14042b4e0
    SKD_METHOD EntryDB* DeletingDtor_14042b680(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14042b680
    SKD_METHOD void ProcessPendingReleases();   // sub_14042c220
    SKD_METHOD void ProcessDeferredReleases();  // sub_14042c360
    SKD_METHOD unsigned int DoFlushLoads_14042d040(void* arg /* src: GUESS (low) */); // sub_14042d040
    SKD_METHOD unsigned int CountMatchingEntries(void* arg /* src: GUESS (low) */);   // sub_14042d080
    SKD_METHOD void FlushReleases_DBTraits();           // sub_14042d470
    SKD_METHOD long long* DeletingDtor_140507350(unsigned int flags /* src: GUESS (medium) */); // sub_140507350
    SKD_METHOD void CancelLoads_1405079f0();                 // sub_1405079f0
    SKD_METHOD unsigned int DispatchToSubobject(void* payload /* src: GUESS (low) */);    // sub_140508150
    __declspec(noinline) __int64 InsertEntry(void* key /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */); // sub_140509890
    SKD_METHOD void DrainBucketQueue();         // sub_14050dfb0
    SKD_METHOD unsigned int DoFlushLoads_14050e2b0(void* ctx /* src: GUESS (low) */); // sub_14050e2b0
    __declspec(noinline) long long Remove(void* key /* src: GUESS (medium) */, void* streamOut /* src: GUESS (low) */); // sub_14050f180
    SKD_METHOD long long* DeletingDtor_140512df0(unsigned int flags /* src: GUESS (medium) */); // sub_140512df0
    SKD_METHOD void PopBucketNode();            // sub_1405134d0
    SKD_METHOD int DoFlushLoads(long long value /* src: GUESS (low) */);                   // sub_140513c60
    SKD_METHOD unsigned long long* DeletingDtor_14051e710(unsigned int flags /* src: GUESS (low) */); // sub_14051e710
    SKD_METHOD void ProcessPendingNodes();      // sub_14051ec40
    SKD_METHOD unsigned int DoFlushLoads_14051f270(void* arg /* src: GUESS (low) */); // sub_14051f270
    __declspec(noinline) long long InsertEntry_14051fef0(void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */); // sub_14051fef0
    SKD_METHOD void ProcessBucketedReleaseQueue(); // sub_140bc7600
    SKD_METHOD unsigned int DoFlushLoads_140bc7ca0(void* ctx /* src: GUESS (low) */); // sub_140bc7ca0
    SKD_METHOD void TransferSlotNodes(unsigned int endIndex /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */);            // sub_140bc7ce0
    SKD_METHOD void DrainSlottedFreeLists();    // sub_140fcac80
    SKD_METHOD unsigned int DoFlushLoads_140fcaf60(void* arg /* src: GUESS (low) */); // sub_140fcaf60
    SKD_METHOD void DrainSlots(unsigned int first /* src: GUESS (low) */, unsigned int last /* src: GUESS (low) */);                   // sub_140fcafa0
    SKD_METHOD unsigned long long* DeletingDtor_140fd76f0(unsigned int flags /* src: GUESS (medium) */); // sub_140fd76f0
    SKD_METHOD void PopAndRelease();            // sub_140fd7b70
    SKD_METHOD unsigned int DoFlushLoads_140fd7ea0(void* value /* src: GUESS (low) */);         // sub_140fd7ea0
    SKD_METHOD void DoMergeLoadsFromTo_140fd7f40(unsigned int endIndex /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */); // sub_140fd7f40
    __declspec(noinline) long long InsertEntry_140fd8740(void* key /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */); // sub_140fd8740
    SKD_METHOD void* DeletingDtor_14050d9c0(unsigned int deleteFlags /* src: GUESS (low) */); // sub_14050d9c0
    __declspec(noinline) long long AddEntryLocked(void* recordKey /* src: GUESS (low) */, void* recordData /* src: GUESS (low) */); // sub_140514d10
    SKD_METHOD void* DeletingDtor_140bc6b40(unsigned int runPostCleanup /* src: GUESS (low) */); // sub_140bc6b40
    SKD_METHOD void* DeletingDtor_140fcaaf0(unsigned int flags /* src: GUESS (medium) */); // sub_140fcaaf0
};

static_assert(sizeof(EntryDB) == 0x1F8, "EntryDB layout");
static_assert(offsetof(EntryDB, postFlushNotifyQueue) == 0x08, "EntryDB layout");
static_assert(offsetof(EntryDB, unk118) == 0x118, "EntryDB layout");
static_assert(offsetof(EntryDB, unk11C) == 0x11C, "EntryDB layout");
static_assert(offsetof(EntryDB, unk120) == 0x120, "EntryDB layout");
static_assert(offsetof(EntryDB, unk12C) == 0x12C, "EntryDB layout");
static_assert(offsetof(EntryDB, loadQueues) == 0x130, "EntryDB layout");
static_assert(offsetof(EntryDB, unk140) == 0x140, "EntryDB layout");
static_assert(offsetof(EntryDB, loadQueueCursor) == 0x1F0, "EntryDB layout");
