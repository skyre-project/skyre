// SimpleAnimationGraphManagerLoadingTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/SimpleAnimationGraphManagerLoadingTask.cpp;
// keep it in step with the class file.
// REAL BASES: IAnimationGraphManagerLoadingTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationGraphManagerLoadingTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationGraphManagerLoadingTask.h"

struct QueuedFile;
struct SimpleAnimationGraphManagerLoadingTask;

struct SimpleAnimationGraphManagerLoadingTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SimpleAnimationGraphManagerLoadingTask* self, unsigned int flags);
    /* 001 */ void (*Run)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 002 */ void (*Finish)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 003 */ void (*Cancel)(SimpleAnimationGraphManagerLoadingTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(SimpleAnimationGraphManagerLoadingTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 006 */ void (*PostProcess)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 007 */ void (*GenerateKey)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 008 */ void (*Requeue)(SimpleAnimationGraphManagerLoadingTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 00B */ void (*DoOnTaskFinished)(SimpleAnimationGraphManagerLoadingTask* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
    /* 013 */ void* GetGraphManagerToLoad;  // src: LE_MAP
    /* 014 */ void* ReportTaskFinished;  // src: LE_MAP
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask_vtbl) == 0xA8, "SimpleAnimationGraphManagerLoadingTask vtable");

struct SimpleAnimationGraphManagerLoadingTask : public IAnimationGraphManagerLoadingTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SimpleAnimationGraphManagerLoadingTask(); // slot 000
    virtual void GetGraphManagerToLoad() override;      // slot 013  retail: sub_140556990
    virtual SKD_METHOD void ReportTaskFinished() override; // slot 014  sub_1405569a0

    // flat union member was: const SimpleAnimationGraphManagerLoadingTask_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_2D0[0x8];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Destruct();                        // sub_140556780
    SKD_METHOD SimpleAnimationGraphManagerLoadingTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140556920
};

static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, refCount) == 0x08, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, taskState) == 0x0C, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, taskKey) == 0x10, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, context) == 0x18, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, parent) == 0x20, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, children) == 0x28, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, additionalParents) == 0x30, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, state) == 0x40, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, next) == 0x48, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, busyCount) == 0x50, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, unk54) == 0x54, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, entryCapacity) == 0x58, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, entryData) == 0x60, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, unk70) == 0x70, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, artObject) == 0x78, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, entryCount) == 0x80, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, arg) == 0x88, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, callback) == 0x90, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, projectFilenames) == 0x98, "SimpleAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, loadState) == 0x2C8, "SimpleAnimationGraphManagerLoadingTask layout");
