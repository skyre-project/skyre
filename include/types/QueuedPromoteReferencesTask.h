// QueuedPromoteReferencesTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedPromoteReferencesTask.cpp;
// keep it in step with the class file.
// REAL BASES: IOTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IOTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IOTask.h"

struct TESObjectCELL;
struct QueuedPromoteReferencesTask;

struct Opaque_1402041d0_elem__p;  // classhdr: method type
struct QueuedPromoteReferencesTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedPromoteReferencesTask* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedPromoteReferencesTask* self);
    /* 002 */ void (*Finish)(QueuedPromoteReferencesTask* self);
    /* 003 */ void (*Cancel)(QueuedPromoteReferencesTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedPromoteReferencesTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedPromoteReferencesTask* self);
    /* 006 */ void (*PostProcess)(QueuedPromoteReferencesTask* self);
    /* 007 */ void (*GenerateKey)(QueuedPromoteReferencesTask* self);
    /* 008 */ void (*Requeue)(QueuedPromoteReferencesTask* self, uint32_t newPriority);
};
static_assert(sizeof(QueuedPromoteReferencesTask_vtbl) == 0x48, "QueuedPromoteReferencesTask vtable");

struct QueuedPromoteReferencesTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedPromoteReferencesTask();      // slot 000
    virtual SKD_METHOD void Run() override;             // slot 001  sub_140204160
    virtual void Finish() override;                     // slot 002  retail: sub_140204320
    virtual void Cancel(uint32_t previousState, void* unk) override; // slot 003  retail: sub_140204340

    // flat union member was: const QueuedPromoteReferencesTask_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> refDataArray;        // 18  BSTArray<void>  // src: FO4_PDB (confidence: high) QueuedPromoteReferencesTask::RefDataArray (old: unk18)
    clib::BSTArray<void> promotedRefsArray;   // 30  BSTArray<void>  // src: FO4_PDB (confidence: medium) QueuedPromoteReferencesTask::PromotedRefsArray (old: unk30)
    TESObjectCELL* owner;                     // 48  (retail code: TESObjectCELL)  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_1402040c0
    __declspec(noinline) unsigned Append(Opaque_1402041d0_elem__p* elem__p /* src: GUESS (medium) */); // sub_1402041d0
    SKD_METHOD QueuedPromoteReferencesTask* DeletingDtor(unsigned int freeAfter /* src: GUESS (low) */);       // sub_140205e30
};

static_assert(sizeof(QueuedPromoteReferencesTask) == 0x50, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, refCount) == 0x08, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, taskState) == 0x0C, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, priority) == 0x10, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, refDataArray) == 0x18, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, promotedRefsArray) == 0x30, "QueuedPromoteReferencesTask layout");
static_assert(offsetof(QueuedPromoteReferencesTask, owner) == 0x48, "QueuedPromoteReferencesTask layout");
