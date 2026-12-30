// BGSArtObjectCloneTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSArtObjectCloneTask.cpp;
// keep it in step with the class file.
// REAL BASES: BSQueuedResourceCollection (the family header of BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,1>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSQueuedResourceCollection=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSQueuedResourceCollection.h"

struct QueuedFile;
struct BGSArtObjectCloneTask;

struct BGSArtObject;  // classhdr: method type
struct BGSArtObjectCloneTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSArtObjectCloneTask* self, unsigned int flags);
    /* 001 */ void (*Run)(BGSArtObjectCloneTask* self);
    /* 002 */ void (*Finish)(BGSArtObjectCloneTask* self);
    /* 003 */ void (*Cancel)(BGSArtObjectCloneTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BGSArtObjectCloneTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BGSArtObjectCloneTask* self);
    /* 006 */ void (*PostProcess)(BGSArtObjectCloneTask* self);
    /* 007 */ void (*GenerateKey)(BGSArtObjectCloneTask* self);
    /* 008 */ void (*Requeue)(BGSArtObjectCloneTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(BGSArtObjectCloneTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(BGSArtObjectCloneTask* self);
    /* 00B */ void (*DoOnTaskFinished)(BGSArtObjectCloneTask* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(BGSArtObjectCloneTask_vtbl) == 0x98, "BGSArtObjectCloneTask vtable");

struct BGSArtObjectCloneTask : public BSQueuedResourceCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSArtObjectCloneTask();            // slot 000
    virtual bool Process() override;                    // slot 005  retail: sub_14025d4c0
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_14025d480
    virtual void DoRequestHandles() override;           // slot 00E  retail: sub_14025d340

    // flat union member was: const BGSArtObjectCloneTask_vtbl* vtbl;       // classhdr: vtable access

    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_14025d170
    SKD_METHOD void AddCloneEntry();                    // sub_14025d340
    SKD_METHOD void TryQueueUpdate();                   // sub_14025d480
    SKD_METHOD char RefreshCachedObject();              // sub_14025d4c0
    SKD_METHOD BGSArtObjectCloneTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14025d780
    SKD_METHOD void Create(BGSArtObject* apArtObject /* name src: FO4_PDB */); // sub_14025d220
};

static_assert(sizeof(BGSArtObjectCloneTask) == 0x90, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, refCount) == 0x08, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, taskState) == 0x0C, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, taskKey) == 0x10, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, context) == 0x18, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, parent) == 0x20, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, children) == 0x28, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, additionalParents) == 0x30, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, state) == 0x40, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, next) == 0x48, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, busyCount) == 0x50, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, unk54) == 0x54, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, entryCapacity) == 0x58, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, entryData) == 0x60, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, unk70) == 0x70, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, artObject) == 0x78, "BGSArtObjectCloneTask layout");
static_assert(offsetof(BGSArtObjectCloneTask, entryCount) == 0x80, "BGSArtObjectCloneTask layout");
