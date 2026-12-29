// BSResource::CacheDrive::Task -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CacheDrive__Task.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSResource__CacheDrive__Task;

struct BSResource__CacheDrive__Task_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnBeginInitial;  // src: LE_MAP
    /* 002 */ void* OnAccumulateTotalsComplete;  // src: LE_MAP
    /* 003 */ void* OnValidateFilesComplete;  // src: LE_MAP
    /* 004 */ void* OnValidateSpaceComplete;  // src: LE_MAP
    /* 005 */ void* OnUpdateTotalProcessed;  // src: LE_MAP
    /* 006 */ void* OnBeginCaching;  // src: LE_MAP
    /* 007 */ void* OnInitialCachingComplete;  // src: LE_MAP
};
static_assert(sizeof(BSResource__CacheDrive__Task_vtbl) == 0x40, "BSResource__CacheDrive__Task vtable");

struct BSResource__CacheDrive__Task : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CacheDrive__Task();     // slot 000
    virtual void OnBeginInitial();                      // slot 001  signature unknown
    virtual void OnAccumulateTotalsComplete();          // slot 002  signature unknown
    virtual void OnValidateFilesComplete();             // slot 003  signature unknown
    virtual void OnValidateSpaceComplete();             // slot 004  signature unknown
    virtual void OnUpdateTotalProcessed();              // slot 005  signature unknown
    virtual void OnBeginCaching();                      // slot 006  signature unknown
    virtual void OnInitialCachingComplete();            // slot 007  signature unknown

    // flat union member was: const BSResource__CacheDrive__Task_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];
    clib::BSTArray<void> ops;                 // 10  BSTArray<void>  // src: FO4_PDB +0x10 (old: unk10)
    uint64_t cleanFilesList;                  // 28  std::uint64_t  // src: FO4_PDB +0x28 (old: unk28)
    uint64_t unk30;                           // 30  std::uint64_t
    uint8_t cancel;                           // 38  std::uint8_t  // src: FO4_PDB +0x38 (old: unk38)
    uint8_t initialCachingCompleted;          // 39  std::uint8_t  // src: FO4_PDB +0x39 (old: unk39)
    unsigned char _pad_3A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long WaitForFlag();        // sub_140ed93a0
    SKD_METHOD BSResource__CacheDrive__Task* Destruct_140edabc0(unsigned int flags /* src: GUESS (high) */); // sub_140edabc0
    SKD_METHOD __int64 AccumulateTotals(unsigned long long* totalSize /* src: GUESS (medium) */); // sub_140ed8530
    SKD_METHOD __int64 CleanFilesFromDrive(void* other__p); // sub_140ed8610
    SKD_METHOD void AddOp(void* entry__p, int index /* src: GUESS (medium) */); // sub_140ed9300
    SKD_METHOD long long InitialCachingComplete();      // sub_140ed93d0
    static SKD_METHOD void OnValid(void* opRef__p, void* location__p); // sub_140ed94a0
    static SKD_METHOD int SetDestStreamSize(void* objRef__p, long long arg /* src: GUESS (low) */); // sub_140ed9b20
    SKD_METHOD uint32_t BSResource_CacheDrive_Task_CopyStreamData(void* a2__p, volatile long** destStream /* src: GUESS (low) */, volatile long** srcStream /* src: GUESS (low) */, unsigned long long* listener /* src: GUESS (low) */); // sub_140eda0f0
};

static_assert(sizeof(BSResource__CacheDrive__Task) == 0x40, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, _refCount) == 0x08, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, ops) == 0x10, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, cleanFilesList) == 0x28, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, unk30) == 0x30, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, cancel) == 0x38, "BSResource__CacheDrive__Task layout");
static_assert(offsetof(BSResource__CacheDrive__Task, initialCachingCompleted) == 0x39, "BSResource__CacheDrive__Task layout");
