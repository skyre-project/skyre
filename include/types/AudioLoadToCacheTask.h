// AudioLoadToCacheTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/AudioLoadToCacheTask.cpp;
// keep it in step with the class file.
// REAL BASES: _A0x207ffa87__AudioLoadTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at _A0x207ffa87__AudioLoadTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_A0x207ffa87__AudioLoadTask.h"

struct BSGameSound;
struct QueuedFile;
struct AudioLoadToCacheTask;

struct AudioLoadToCacheTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AudioLoadToCacheTask* self, unsigned int flags);
    /* 001 */ void (*Run)(AudioLoadToCacheTask* self);
    /* 002 */ void (*Finish)(AudioLoadToCacheTask* self);
    /* 003 */ void (*Cancel)(AudioLoadToCacheTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AudioLoadToCacheTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AudioLoadToCacheTask* self);
    /* 006 */ void (*PostProcess)(AudioLoadToCacheTask* self);
    /* 007 */ void (*GenerateKey)(AudioLoadToCacheTask* self);
    /* 008 */ void (*Requeue)(AudioLoadToCacheTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(AudioLoadToCacheTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(AudioLoadToCacheTask* self);
    /* 00B */ void (*DoOnTaskFinished)(AudioLoadToCacheTask* self);
};
static_assert(sizeof(AudioLoadToCacheTask_vtbl) == 0x60, "AudioLoadToCacheTask vtable");

struct AudioLoadToCacheTask : public _A0x207ffa87__AudioLoadTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AudioLoadToCacheTask();             // slot 000
    virtual __declspec(noinline) void Run() override;             // slot 001  sub_140cd0ed0
    virtual __declspec(noinline) void Cancel(uint32_t previousState, void* unk) override; // slot 003  sub_140cd0fc0

    // flat union member was: const AudioLoadToCacheTask_vtbl* vtbl;        // classhdr: vtable access

    BSGameSound* xAudio2GameSound;            // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AudioLoadToCacheTask* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cd2ac0
};

static_assert(sizeof(AudioLoadToCacheTask) == 0x40, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, refCount) == 0x08, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, taskState) == 0x0C, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, priority) == 0x10, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, context) == 0x18, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, parent) == 0x20, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, children) == 0x28, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, additionalParents) == 0x30, "AudioLoadToCacheTask layout");
static_assert(offsetof(AudioLoadToCacheTask, xAudio2GameSound) == 0x38, "AudioLoadToCacheTask layout");
