// AnimationSystemUtils::QueuedReferenceAnimationTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationSystemUtils__QueuedReferenceAnimationTask.cpp;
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

struct TESObjectREFR;
struct QueuedFile;
struct AnimationSystemUtils__QueuedReferenceAnimationTask;

struct AnimationSystemUtils__QueuedReferenceAnimationTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimationSystemUtils__QueuedReferenceAnimationTask* self, unsigned int flags);
    /* 001 */ void (*Run)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 002 */ void (*Finish)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 003 */ void (*Cancel)(AnimationSystemUtils__QueuedReferenceAnimationTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AnimationSystemUtils__QueuedReferenceAnimationTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 006 */ void (*PostProcess)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 007 */ void (*GenerateKey)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 008 */ void (*Requeue)(AnimationSystemUtils__QueuedReferenceAnimationTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
    /* 00B */ void (*DoOnTaskFinished)(AnimationSystemUtils__QueuedReferenceAnimationTask* self);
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
static_assert(sizeof(AnimationSystemUtils__QueuedReferenceAnimationTask_vtbl) == 0xA8, "AnimationSystemUtils__QueuedReferenceAnimationTask vtable");

struct AnimationSystemUtils__QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationSystemUtils__QueuedReferenceAnimationTask(); // slot 000
    virtual void GetGraphManagerToLoad() override;      // slot 013  retail: sub_1405466b0

    // flat union member was: const AnimationSystemUtils__QueuedReferenceAnimationTask_vtbl* vtbl; // classhdr: vtable access

    TESObjectREFR* refrAnimToLoad;            // 2D0  // src: FO4_PDB +0x2D0 (old: unk2D0)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AnimationSystemUtils__QueuedReferenceAnimationTask* QueuedReferenceAnimationTask(void** objRef /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, unsigned int initFlags /* src: GUESS (low) */); // sub_1405465a0
    __declspec(noinline) AnimationSystemUtils__QueuedReferenceAnimationTask* QueuedReferenceAnimationTask_140546620(void** srcRefPtr /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, unsigned int initB /* src: GUESS (low) */, unsigned int initC /* src: GUESS (low) */); // sub_140546620
    SKD_METHOD AnimationSystemUtils__QueuedReferenceAnimationTask* Destruct_140546cb0(unsigned char flags /* src: GUESS (low) */); // sub_140546cb0
    SKD_METHOD AnimationSystemUtils__QueuedReferenceAnimationTask* sub_140546c98(unsigned char freeFlag /* src: GUESS (medium) */); // sub_140546c98
    __declspec(noinline) long long Destruct_14019b650() noexcept;          // sub_14019b650
};

static_assert(sizeof(AnimationSystemUtils__QueuedReferenceAnimationTask) == 0x2D8, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, refCount) == 0x08, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, taskState) == 0x0C, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, taskKey) == 0x10, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, context) == 0x18, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, parent) == 0x20, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, children) == 0x28, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, additionalParents) == 0x30, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, state) == 0x40, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, next) == 0x48, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, busyCount) == 0x50, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, unk54) == 0x54, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, entryCapacity) == 0x58, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, entryData) == 0x60, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, unk70) == 0x70, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, artObject) == 0x78, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, entryCount) == 0x80, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, arg) == 0x88, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, callback) == 0x90, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, projectFilenames) == 0x98, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, loadState) == 0x2C8, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
static_assert(offsetof(AnimationSystemUtils__QueuedReferenceAnimationTask, refrAnimToLoad) == 0x2D0, "AnimationSystemUtils__QueuedReferenceAnimationTask layout");
