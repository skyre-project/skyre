// QueuedPromoteLocationReferencesTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedPromoteLocationReferencesTask/QueuedPromoteLocationReferencesTask.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedPromoteReferencesTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedPromoteReferencesTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedPromoteReferencesTask.h"

struct BGSLocation;
struct QueuedPromoteLocationReferencesTask;

struct QueuedPromoteLocationReferencesTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedPromoteLocationReferencesTask* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedPromoteLocationReferencesTask* self);
    /* 002 */ void (*Finish)(QueuedPromoteLocationReferencesTask* self);
    /* 003 */ void (*Cancel)(QueuedPromoteLocationReferencesTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedPromoteLocationReferencesTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedPromoteLocationReferencesTask* self);
    /* 006 */ void (*PostProcess)(QueuedPromoteLocationReferencesTask* self);
    /* 007 */ void (*GenerateKey)(QueuedPromoteLocationReferencesTask* self);
    /* 008 */ void (*Requeue)(QueuedPromoteLocationReferencesTask* self, uint32_t newPriority);
};
static_assert(sizeof(QueuedPromoteLocationReferencesTask_vtbl) == 0x48, "QueuedPromoteLocationReferencesTask vtable");

struct QueuedPromoteLocationReferencesTask : public QueuedPromoteReferencesTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedPromoteLocationReferencesTask(); // slot 000
    virtual __declspec(noinline) void Run() override;             // slot 001  sub_14029dff0
    virtual void Finish() override;                     // slot 002  retail: sub_14029cf70

    // flat union member was: const QueuedPromoteLocationReferencesTask_vtbl* vtbl; // classhdr: vtable access

    BGSLocation* location;                    // 50  (retail code: BGSLocation)  // src: FO4_PDB (confidence: medium) QueuedPromoteLocationReferencesTask::pLocation

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedPromoteLocationReferencesTask* DeletingDtor(unsigned int flags);       // sub_14029cd40
    SKD_METHOD void Reset();                            // sub_14029cf70
};

static_assert(sizeof(QueuedPromoteLocationReferencesTask) == 0x58, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, refCount) == 0x08, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, taskState) == 0x0C, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, priority) == 0x10, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, refDataArray) == 0x18, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, promotedRefsArray) == 0x30, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, owner) == 0x48, "QueuedPromoteLocationReferencesTask layout");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, location) == 0x50, "QueuedPromoteLocationReferencesTask layout");
