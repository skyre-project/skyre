// QueuedPlayer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedPlayer.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedCharacter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedCharacter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedCharacter.h"

struct QueuedFile;
struct QueuedPlayer;

struct QueuedPlayer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedPlayer* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedPlayer* self);
    /* 002 */ void (*Finish)(QueuedPlayer* self);
    /* 003 */ void (*Cancel)(QueuedPlayer* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedPlayer* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedPlayer* self);
    /* 006 */ void (*PostProcess)(QueuedPlayer* self);
    /* 007 */ void (*GenerateKey)(QueuedPlayer* self);
    /* 008 */ void (*Requeue)(QueuedPlayer* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedPlayer* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedPlayer* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedPlayer* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
    /* 013 */ void* QueueModels;  // src: LE_MAP
    /* 014 */ void* DoAttach;  // src: LE_MAP
    /* 015 */ void* UseDistant3D;  // src: LE_MAP
    /* 016 */ void* AttachDistant3D;  // src: LE_MAP
    /* 017 */ void* FinishAttach;  // src: LE_MAP
    /* 018 */ void* BackgroundClone;  // src: LE_MAP
    /* 019 */ void* QueueAdditionalAnimations;  // src: LE_MAP
};
static_assert(sizeof(QueuedPlayer_vtbl) == 0xD0, "QueuedPlayer vtable");

struct QueuedPlayer : public QueuedCharacter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedPlayer();                     // slot 000
    virtual void QueueModels() override;                // slot 013  retail: sub_140199280
    virtual void BackgroundClone() override;            // slot 018  retail: sub_1401992e0

    // flat union member was: const QueuedPlayer_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedPlayer* Construct(unsigned aePriority /* name src: FO4_PDB */);           // sub_140199220
    __declspec(noinline) void FinishLoad();                       // sub_140199280
    SKD_METHOD unsigned int UpdateQueuedRef();          // sub_1401992e0
    SKD_METHOD QueuedPlayer* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14019c270
};

static_assert(sizeof(QueuedPlayer) == 0x2F0, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, refCount) == 0x08, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, taskState) == 0x0C, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, taskKey) == 0x10, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, context) == 0x18, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, parent) == 0x20, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, children) == 0x28, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, additionalParents) == 0x30, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, state) == 0x40, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, next) == 0x48, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, busyCount) == 0x50, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, unk54) == 0x54, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, entryCapacity) == 0x58, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, entryData) == 0x60, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, unk70) == 0x70, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, artObject) == 0x78, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, entryCount) == 0x80, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, baseModelIndex) == 0x88, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, projectToLoadA) == 0x90, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, animationProjectPath) == 0x198, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, animationProjectPathLength) == 0x1A0, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, refHandle) == 0x2C0, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, cloned3D) == 0x2C8, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, attachDistant3DTask) == 0x2D0, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, queuedAnimations) == 0x2D8, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, queuedHead) == 0x2E0, "QueuedPlayer layout");
static_assert(offsetof(QueuedPlayer, queuedHelmet) == 0x2E8, "QueuedPlayer layout");
