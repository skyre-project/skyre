// IAnimationGraphManagerLoadingTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationGraphManagerLoadingTask/IAnimationGraphManagerLoadingTask.cpp, src/game/misc/IAnimationGraphManagerLoadingTask/IAnimationGraphManagerLoadingTask_p2.cpp, src/game/misc/IAnimationGraphManagerLoadingTask/IAnimationGraphManagerLoadingTask_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BShkbHkxDB__QueuedHandles at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BShkbHkxDB__QueuedHandles=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BShkbHkxDB__QueuedHandles.h"

struct QueuedFile;
struct IAnimationGraphManagerLoadingTask;

struct Opaque_140554f00_ctx;  // classhdr: method type
struct Opaque_140554f00_param3;  // classhdr: method type
struct Opaque_140554f00_param4;  // classhdr: method type
struct IAnimationGraphManagerLoadingTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAnimationGraphManagerLoadingTask* self, unsigned int flags);
    /* 001 */ void (*Run)(IAnimationGraphManagerLoadingTask* self);
    /* 002 */ void (*Finish)(IAnimationGraphManagerLoadingTask* self);
    /* 003 */ void (*Cancel)(IAnimationGraphManagerLoadingTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(IAnimationGraphManagerLoadingTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(IAnimationGraphManagerLoadingTask* self);
    /* 006 */ void (*PostProcess)(IAnimationGraphManagerLoadingTask* self);
    /* 007 */ void (*GenerateKey)(IAnimationGraphManagerLoadingTask* self);
    /* 008 */ void (*Requeue)(IAnimationGraphManagerLoadingTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(IAnimationGraphManagerLoadingTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(IAnimationGraphManagerLoadingTask* self);
    /* 00B */ void (*DoOnTaskFinished)(IAnimationGraphManagerLoadingTask* self);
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
static_assert(sizeof(IAnimationGraphManagerLoadingTask_vtbl) == 0xA8, "IAnimationGraphManagerLoadingTask vtable");

struct IAnimationGraphManagerLoadingTask : public BShkbHkxDB__QueuedHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationGraphManagerLoadingTask(); // slot 000
    virtual bool Process() override;                    // slot 005  retail: sub_1405547e0
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_140554fe0
    virtual void DoRequestHandles() override;           // slot 00E  retail: sub_140554f00
    virtual void GetGraphManagerToLoad();               // slot 013  signature unknown
    virtual void ReportTaskFinished();                  // slot 014  signature unknown

    // flat union member was: const IAnimationGraphManagerLoadingTask_vtbl* vtbl; // classhdr: vtable access

    uint8_t projectFilenames[264];            // 98  std::uint8_t  // src: FO4_PDB (confidence: high) IAnimationGraphManagerLoadingTask::ProjectFilenameA (two 0x118-byte entries filled with project names, followed by the state)
    uint8_t projectNames[296];                // 1A0  src: SHAPE (embedded object: only its address is taken)  // src: GUESS (confidence: medium) (name strings read at entry stride and queued for animation loading)
    uint32_t loadState;                       // 2C8  std::uint32_t  // src: GUESS (confidence: high) (atomic state: 0 idle, 1 queued, 2 processing, 3 done, 4 cancelled)
    unsigned char _pad_2CC[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long Construct_140554780();         // sub_140554780
    SKD_METHOD char Execute();                          // sub_1405547e0
    SKD_METHOD char AttemptForceProcess();              // sub_140554990
    SKD_METHOD IAnimationGraphManagerLoadingTask* Construct_140554b90(const char* src /* src: GUESS (high) */, unsigned int want /* src: GUESS (high) */); // sub_140554b90
    SKD_METHOD IAnimationGraphManagerLoadingTask* Construct_140554c40(char* loadList__p /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140554c40
    SKD_METHOD void DoRequestHandles(Opaque_140554f00_ctx* ctx /* src: GUESS (low) */, Opaque_140554f00_param3* param3 /* src: GUESS (low) */, Opaque_140554f00_param4* param4 /* src: GUESS (low) */); // sub_140554f00
    SKD_METHOD void TryQueue();                         // sub_140554fe0
    SKD_METHOD IAnimationGraphManagerLoadingTask* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept;       // sub_140555dc0
    SKD_METHOD IAnimationGraphManagerLoadingTask* Construct_140554d30(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */); // sub_140554d30
    SKD_METHOD void CancelLoadingTask();                // sub_140554b40
};

static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2D0, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, refCount) == 0x08, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, taskState) == 0x0C, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, taskKey) == 0x10, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, context) == 0x18, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, parent) == 0x20, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, children) == 0x28, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, additionalParents) == 0x30, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, state) == 0x40, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, next) == 0x48, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, busyCount) == 0x50, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, unk54) == 0x54, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, entryCapacity) == 0x58, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, entryData) == 0x60, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, unk70) == 0x70, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, artObject) == 0x78, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, entryCount) == 0x80, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, arg) == 0x88, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, callback) == 0x90, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, projectFilenames) == 0x98, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, projectNames) == 0x1A0, "IAnimationGraphManagerLoadingTask layout");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, loadState) == 0x2C8, "IAnimationGraphManagerLoadingTask layout");
