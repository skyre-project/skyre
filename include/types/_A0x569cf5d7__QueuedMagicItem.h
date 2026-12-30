// ?A0x569cf5d7::QueuedMagicItem -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: AnimationSystemUtils__TESModelAndAnimationHandles at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AnimationSystemUtils__TESModelAndAnimationHandles=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AnimationSystemUtils__TESModelAndAnimationHandles.h"

struct QueuedFile;
struct _A0x569cf5d7__QueuedMagicItem;

struct _A0x569cf5d7__QueuedMagicItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x569cf5d7__QueuedMagicItem* self, unsigned int flags);
    /* 001 */ void (*Run)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 002 */ void (*Finish)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 003 */ void (*Cancel)(_A0x569cf5d7__QueuedMagicItem* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(_A0x569cf5d7__QueuedMagicItem* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 006 */ void (*PostProcess)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 007 */ void (*GenerateKey)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 008 */ void (*Requeue)(_A0x569cf5d7__QueuedMagicItem* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 00A */ void (*DoOnChildrenFinished)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 00B */ void (*DoOnTaskFinished)(_A0x569cf5d7__QueuedMagicItem* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x569cf5d7__QueuedMagicItem_vtbl) == 0x98, "_A0x569cf5d7__QueuedMagicItem vtable");

struct _A0x569cf5d7__QueuedMagicItem : public AnimationSystemUtils__TESModelAndAnimationHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x569cf5d7__QueuedMagicItem();    // slot 000

    // flat union member was: const _A0x569cf5d7__QueuedMagicItem_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_98[0x10];
};

static_assert(sizeof(_A0x569cf5d7__QueuedMagicItem) == 0xA8, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, refCount) == 0x08, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, taskState) == 0x0C, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, taskKey) == 0x10, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, context) == 0x18, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, parent) == 0x20, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, children) == 0x28, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, additionalParents) == 0x30, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, state) == 0x40, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, next) == 0x48, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, busyCount) == 0x50, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, unk54) == 0x54, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, entryCapacity) == 0x58, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, entryData) == 0x60, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, unk70) == 0x70, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, artObject) == 0x78, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, entryCount) == 0x80, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, arg) == 0x88, "_A0x569cf5d7__QueuedMagicItem layout");
static_assert(offsetof(_A0x569cf5d7__QueuedMagicItem, callback) == 0x90, "_A0x569cf5d7__QueuedMagicItem layout");
