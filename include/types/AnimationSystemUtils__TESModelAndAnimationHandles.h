// AnimationSystemUtils::TESModelAndAnimationHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationSystemUtils__TESModelAndAnimationHandles.cpp;
// keep it in step with the class file.
// REAL BASES: TESModelDB__TESQueuedHandles at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESModelDB__TESQueuedHandles=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESModelDB__TESQueuedHandles.h"

struct QueuedFile;
struct AnimationSystemUtils__TESModelAndAnimationHandles;

struct AnimationSystemUtils__TESModelAndAnimationHandles_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimationSystemUtils__TESModelAndAnimationHandles* self, unsigned int flags);
    /* 001 */ void (*Run)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 002 */ void (*Finish)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 003 */ void (*Cancel)(AnimationSystemUtils__TESModelAndAnimationHandles* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(AnimationSystemUtils__TESModelAndAnimationHandles* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 006 */ void (*PostProcess)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 007 */ void (*GenerateKey)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 008 */ void (*Requeue)(AnimationSystemUtils__TESModelAndAnimationHandles* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 00A */ void (*DoOnChildrenFinished)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 00B */ void (*DoOnTaskFinished)(AnimationSystemUtils__TESModelAndAnimationHandles* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(AnimationSystemUtils__TESModelAndAnimationHandles_vtbl) == 0x98, "AnimationSystemUtils__TESModelAndAnimationHandles vtable");

struct AnimationSystemUtils__TESModelAndAnimationHandles : public TESModelDB__TESQueuedHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationSystemUtils__TESModelAndAnimationHandles(); // slot 000
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_140546b00

    // flat union member was: const AnimationSystemUtils__TESModelAndAnimationHandles_vtbl* vtbl; // classhdr: vtable access

    void* arg;                                // 88  // src: FO4_PDB +0x88 (old: unk88)
    void* callback;                           // 90  // src: FO4_PDB +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AnimationSystemUtils__TESModelAndAnimationHandles* TESModelAndAnimationHandles(unsigned long long baseArg /* src: GUESS (low) */, QueuedFile* baseParam /* src: GUESS (low) */); // sub_140151f40
    SKD_METHOD AnimationSystemUtils__TESModelAndAnimationHandles* Destruct_140152890(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140152890
    SKD_METHOD long long ProcessQueuedHandles();        // sub_140546b00
    SKD_METHOD AnimationSystemUtils__TESModelAndAnimationHandles* Destruct_140152454(char freeFlag /* src: GUESS (medium) */); // sub_140152454
};

static_assert(sizeof(AnimationSystemUtils__TESModelAndAnimationHandles) == 0x98, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, refCount) == 0x08, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, taskState) == 0x0C, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, taskKey) == 0x10, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, context) == 0x18, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, parent) == 0x20, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, children) == 0x28, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, additionalParents) == 0x30, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, state) == 0x40, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, next) == 0x48, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, busyCount) == 0x50, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, unk54) == 0x54, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, entryCapacity) == 0x58, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, entryData) == 0x60, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, unk70) == 0x70, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, artObject) == 0x78, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, entryCount) == 0x80, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, arg) == 0x88, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
static_assert(offsetof(AnimationSystemUtils__TESModelAndAnimationHandles, callback) == 0x90, "AnimationSystemUtils__TESModelAndAnimationHandles layout");
