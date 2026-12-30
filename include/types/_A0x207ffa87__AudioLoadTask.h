// ?A0x207ffa87::AudioLoadTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: QueuedFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedFile.h"

struct QueuedFile;
struct _A0x207ffa87__AudioLoadTask;

struct _A0x207ffa87__AudioLoadTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x207ffa87__AudioLoadTask* self, unsigned int flags);
    /* 001 */ void (*Run)(_A0x207ffa87__AudioLoadTask* self);
    /* 002 */ void (*Finish)(_A0x207ffa87__AudioLoadTask* self);
    /* 003 */ void (*Cancel)(_A0x207ffa87__AudioLoadTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(_A0x207ffa87__AudioLoadTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(_A0x207ffa87__AudioLoadTask* self);
    /* 006 */ void (*PostProcess)(_A0x207ffa87__AudioLoadTask* self);
    /* 007 */ void (*GenerateKey)(_A0x207ffa87__AudioLoadTask* self);
    /* 008 */ void (*Requeue)(_A0x207ffa87__AudioLoadTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(_A0x207ffa87__AudioLoadTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(_A0x207ffa87__AudioLoadTask* self);
    /* 00B */ void (*DoOnTaskFinished)(_A0x207ffa87__AudioLoadTask* self);
};
static_assert(sizeof(_A0x207ffa87__AudioLoadTask_vtbl) == 0x60, "_A0x207ffa87__AudioLoadTask vtable");

struct _A0x207ffa87__AudioLoadTask : public QueuedFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x207ffa87__AudioLoadTask();      // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_1415a97c8

    // flat union member was: const _A0x207ffa87__AudioLoadTask_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x207ffa87__AudioLoadTask) == 0x38, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, refCount) == 0x08, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, taskState) == 0x0C, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, priority) == 0x10, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, context) == 0x18, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, parent) == 0x20, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, children) == 0x28, "_A0x207ffa87__AudioLoadTask layout");
static_assert(offsetof(_A0x207ffa87__AudioLoadTask, additionalParents) == 0x30, "_A0x207ffa87__AudioLoadTask layout");
