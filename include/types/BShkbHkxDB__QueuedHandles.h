// BShkbHkxDB::QueuedHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB__QueuedHandles.cpp, src/game/actors/BShkbHkxDB__QueuedHandles.cpp;
// keep it in step with the class file.
// REAL BASES: BSQueuedResourceCollection (the family header of BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSQueuedResourceCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSQueuedResourceCollection.h"

struct QueuedFile;
struct BShkbHkxDB__QueuedHandles;

struct BShkbHkxDB__QueuedHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BShkbHkxDB__QueuedHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(BShkbHkxDB__QueuedHandles* self);
    /* 002 */ void (*Finish)(BShkbHkxDB__QueuedHandles* self);
    /* 003 */ void (*Cancel)(BShkbHkxDB__QueuedHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BShkbHkxDB__QueuedHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BShkbHkxDB__QueuedHandles* self);
    /* 006 */ void (*PostProcess)(BShkbHkxDB__QueuedHandles* self);
    /* 007 */ void (*GenerateKey)(BShkbHkxDB__QueuedHandles* self);
    /* 008 */ void (*Requeue)(BShkbHkxDB__QueuedHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BShkbHkxDB__QueuedHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(BShkbHkxDB__QueuedHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(BShkbHkxDB__QueuedHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BShkbHkxDB__QueuedHandles_vtbl) == 0x98, "BShkbHkxDB__QueuedHandles vtable");

struct BShkbHkxDB__QueuedHandles : public BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BShkbHkxDB__QueuedHandles();        // slot 000
    virtual SKD_METHOD void GenerateKey() override;     // slot 007  sub_140bc5a40
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_140bc5ad0
    virtual void OnErrorImpl() override;                // slot 012  retail: sub_140bc5ac0

    // flat union member was: const BShkbHkxDB__QueuedHandles_vtbl* vtbl;   // classhdr: vtable access

    uint64_t arg;                             // 88  std::uint64_t  // src: FO4_PDB (confidence: medium) QueuedHandles::pArg (first of the two trailing values cleared by the constructor, as in FO4)
    uint64_t callback;                        // 90  std::uint64_t  // src: FO4_PDB (confidence: medium) QueuedHandles::pCallback (second of the two trailing values cleared by the constructor)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BShkbHkxDB__QueuedHandles* QueuedHandles(void* ctorArg2 /* src: GUESS (low) */, QueuedFile* ctorArg3 /* src: GUESS (low) */); // sub_140bc5560
    SKD_METHOD long long QueuedHandles_140bc55e0();     // sub_140bc55e0
    SKD_METHOD void ResolveAndReleaseFile(char* path /* src: GUESS (medium) */, unsigned char create /* src: GUESS (medium) */, char reqFlag0 /* src: GUESS (low) */, char reqFlag1 /* src: GUESS (low) */); // sub_140bc5800
    SKD_METHOD long long Destruct_140bc6f40(unsigned int flags /* src: GUESS (medium) */); // sub_140bc6f40
    SKD_METHOD void LoadAnimEventResource(unsigned* resId /* src: GUESS (medium) */, bool create /* src: GUESS (medium) */, char flag0 /* src: GUESS (low) */, char flag1 /* src: GUESS (low) */); // sub_140bc5630
    SKD_METHOD BShkbHkxDB__QueuedHandles* Destruct_140bc6adc(char deleteFlags /* src: GUESS (medium) */); // sub_140bc6adc
};

static_assert(sizeof(BShkbHkxDB__QueuedHandles) == 0x98, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, refCount) == 0x08, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, taskState) == 0x0C, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, taskKey) == 0x10, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, context) == 0x18, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, parent) == 0x20, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, children) == 0x28, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, additionalParents) == 0x30, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, state) == 0x40, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, next) == 0x48, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, busyCount) == 0x50, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, unk54) == 0x54, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, entryCapacity) == 0x58, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, entryData) == 0x60, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, unk70) == 0x70, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, artObject) == 0x78, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, entryCount) == 0x80, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, arg) == 0x88, "BShkbHkxDB__QueuedHandles layout");
static_assert(offsetof(BShkbHkxDB__QueuedHandles, callback) == 0x90, "BShkbHkxDB__QueuedHandles layout");
