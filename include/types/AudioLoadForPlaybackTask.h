// AudioLoadForPlaybackTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/AudioLoadForPlaybackTask.cpp;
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
struct AudioLoadForPlaybackTask;

struct AudioLoadForPlaybackTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AudioLoadForPlaybackTask* self, unsigned int flags);
    /* 001 */ void (*Run)(AudioLoadForPlaybackTask* self);
    /* 002 */ void (*Finish)(AudioLoadForPlaybackTask* self);
    /* 003 */ void (*Cancel)(AudioLoadForPlaybackTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AudioLoadForPlaybackTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AudioLoadForPlaybackTask* self);
    /* 006 */ void (*PostProcess)(AudioLoadForPlaybackTask* self);
    /* 007 */ void (*GenerateKey)(AudioLoadForPlaybackTask* self);
    /* 008 */ void (*Requeue)(AudioLoadForPlaybackTask* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(AudioLoadForPlaybackTask* self);
    /* 00A */ void (*DoOnChildrenFinished)(AudioLoadForPlaybackTask* self);
    /* 00B */ void (*DoOnTaskFinished)(AudioLoadForPlaybackTask* self);
};
static_assert(sizeof(AudioLoadForPlaybackTask_vtbl) == 0x60, "AudioLoadForPlaybackTask vtable");

struct AudioLoadForPlaybackTask : public _A0x207ffa87__AudioLoadTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AudioLoadForPlaybackTask();         // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_140cd0e00
    virtual void Cancel(uint32_t previousState, void* unk) override; // slot 003  retail: sub_140cd0e70

    // flat union member was: const AudioLoadForPlaybackTask_vtbl* vtbl;    // classhdr: vtable access

    BSGameSound* sound;                       // 38  (run time: BSGameSound)  // src: GUESS (confidence: high) (the BSGameSound that Run opens synchronously)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) __int64 Execute();                       // sub_140cd0e00
    SKD_METHOD unsigned long long Cancel();             // sub_140cd0e70
    SKD_METHOD AudioLoadForPlaybackTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cd2a20
};

static_assert(sizeof(AudioLoadForPlaybackTask) == 0x40, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, refCount) == 0x08, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, taskState) == 0x0C, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, priority) == 0x10, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, context) == 0x18, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, parent) == 0x20, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, children) == 0x28, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, additionalParents) == 0x30, "AudioLoadForPlaybackTask layout");
static_assert(offsetof(AudioLoadForPlaybackTask, sound) == 0x38, "AudioLoadForPlaybackTask layout");
