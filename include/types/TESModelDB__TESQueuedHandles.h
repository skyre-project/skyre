// TESModelDB::TESQueuedHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESModelDB__TESQueuedHandles.cpp;
// keep it in step with the class file.
// REAL BASES: BSModelDB__QueuedHandles at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSModelDB__QueuedHandles=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSModelDB__QueuedHandles.h"

struct QueuedFile;
struct TESModelDB__TESQueuedHandles;

struct TESModel;  // classhdr: method type
struct TESModelDB__TESQueuedHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESModelDB__TESQueuedHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(TESModelDB__TESQueuedHandles* self);
    /* 002 */ void (*Finish)(TESModelDB__TESQueuedHandles* self);
    /* 003 */ void (*Cancel)(TESModelDB__TESQueuedHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(TESModelDB__TESQueuedHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(TESModelDB__TESQueuedHandles* self);
    /* 006 */ void (*PostProcess)(TESModelDB__TESQueuedHandles* self);
    /* 007 */ void (*GenerateKey)(TESModelDB__TESQueuedHandles* self);
    /* 008 */ void (*Requeue)(TESModelDB__TESQueuedHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(TESModelDB__TESQueuedHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(TESModelDB__TESQueuedHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(TESModelDB__TESQueuedHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(TESModelDB__TESQueuedHandles_vtbl) == 0x98, "TESModelDB__TESQueuedHandles vtable");

struct TESModelDB__TESQueuedHandles : public BSModelDB__QueuedHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESModelDB__TESQueuedHandles();     // slot 000

    // flat union member was: const TESModelDB__TESQueuedHandles_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESModelDB__TESQueuedHandles* Destruct_1401528e0(unsigned int flags /* src: GUESS (medium) */); // sub_1401528e0
    SKD_METHOD void AddRequest(TESModel* apTESModel /* name src: FO4_PDB */, void* arArgs__p); // sub_1401d1790
    SKD_METHOD TESModelDB__TESQueuedHandles* Destruct_140152460(char deleteFlags /* src: GUESS (medium) */); // sub_140152460
    SKD_METHOD long long PrepareAndForward(TESModel* apTESModel /* name src: FO4_PDB */, long long apAlternateName /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arArgs /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1401d17f0
};

static_assert(sizeof(TESModelDB__TESQueuedHandles) == 0x88, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, refCount) == 0x08, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, taskState) == 0x0C, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, taskKey) == 0x10, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, context) == 0x18, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, parent) == 0x20, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, children) == 0x28, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, additionalParents) == 0x30, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, state) == 0x40, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, next) == 0x48, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, busyCount) == 0x50, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, unk54) == 0x54, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, entryCapacity) == 0x58, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, entryData) == 0x60, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, unk70) == 0x70, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, artObject) == 0x78, "TESModelDB__TESQueuedHandles layout");
static_assert(offsetof(TESModelDB__TESQueuedHandles, entryCount) == 0x80, "TESModelDB__TESQueuedHandles layout");
