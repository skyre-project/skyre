// BGSQueuedGrassModelHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSQueuedGrassModelHandles.cpp;
// keep it in step with the class file.
// REAL BASES: BSQueuedResourceCollection (the family header of BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSQueuedResourceCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSQueuedResourceCollection.h"

struct QueuedFile;
struct BGSQueuedGrassModelHandles;

struct BGSQueuedGrassModelHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSQueuedGrassModelHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(BGSQueuedGrassModelHandles* self);
    /* 002 */ void (*Finish)(BGSQueuedGrassModelHandles* self);
    /* 003 */ void (*Cancel)(BGSQueuedGrassModelHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BGSQueuedGrassModelHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BGSQueuedGrassModelHandles* self);
    /* 006 */ void (*PostProcess)(BGSQueuedGrassModelHandles* self);
    /* 007 */ void (*GenerateKey)(BGSQueuedGrassModelHandles* self);
    /* 008 */ void (*Requeue)(BGSQueuedGrassModelHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BGSQueuedGrassModelHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(BGSQueuedGrassModelHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(BGSQueuedGrassModelHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BGSQueuedGrassModelHandles_vtbl) == 0x98, "BGSQueuedGrassModelHandles vtable");

struct BGSQueuedGrassModelHandles : public BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSQueuedGrassModelHandles();       // slot 000

    // flat union member was: const BGSQueuedGrassModelHandles_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BGSQueuedGrassModelHandles* Construct(unsigned long long aePriority /* name src: FO4_PDB */, QueuedFile* apParent /* name src: FO4_PDB */);           // sub_140206560
    SKD_METHOD long long DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14020b2b0
};

static_assert(sizeof(BGSQueuedGrassModelHandles) == 0x88, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, refCount) == 0x08, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, taskState) == 0x0C, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, taskKey) == 0x10, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, context) == 0x18, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, parent) == 0x20, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, children) == 0x28, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, additionalParents) == 0x30, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, state) == 0x40, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, next) == 0x48, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, busyCount) == 0x50, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, unk54) == 0x54, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, entryCapacity) == 0x58, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, entryData) == 0x60, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, unk70) == 0x70, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, artObject) == 0x78, "BGSQueuedGrassModelHandles layout");
static_assert(offsetof(BGSQueuedGrassModelHandles, entryCount) == 0x80, "BGSQueuedGrassModelHandles layout");
