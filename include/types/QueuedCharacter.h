// QueuedCharacter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedCharacter.cpp, src/game/misc/QueuedCharacter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedActor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedActor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedActor.h"

struct BSFadeNode;
struct QueuedFile;
struct QueuedHead;
struct QueuedCharacter;

struct QueuedCharacter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedCharacter* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedCharacter* self);
    /* 002 */ void (*Finish)(QueuedCharacter* self);
    /* 003 */ void (*Cancel)(QueuedCharacter* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedCharacter* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedCharacter* self);
    /* 006 */ void (*PostProcess)(QueuedCharacter* self);
    /* 007 */ void (*GenerateKey)(QueuedCharacter* self);
    /* 008 */ void (*Requeue)(QueuedCharacter* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedCharacter* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedCharacter* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedCharacter* self);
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
static_assert(sizeof(QueuedCharacter_vtbl) == 0xD0, "QueuedCharacter vtable");

struct QueuedCharacter : public QueuedActor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedCharacter();                  // slot 000
    virtual void QueueModels() override;                // slot 013  retail: sub_140198db0
    virtual void FinishAttach() override;               // slot 017  retail: sub_140198bd0
    virtual void BackgroundClone() override;            // slot 018  retail: sub_140198ac0

    // flat union member was: const QueuedCharacter_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedCharacter* Construct(unsigned* ahRef /* name src: FO4_PDB */, unsigned long long aePriority /* name src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140198a60
    SKD_METHOD unsigned int ProcessDeferredLoad();      // sub_140198ac0
    __declspec(noinline) void Create3D();                         // sub_140198bd0
    SKD_METHOD QueuedCharacter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14019c020
    __declspec(noinline) void FinishLoad();                       // sub_140198db0
};

static_assert(sizeof(QueuedCharacter) == 0x2F0, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, refCount) == 0x08, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, taskState) == 0x0C, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, taskKey) == 0x10, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, context) == 0x18, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, parent) == 0x20, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, children) == 0x28, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, additionalParents) == 0x30, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, state) == 0x40, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, next) == 0x48, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, busyCount) == 0x50, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, unk54) == 0x54, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, entryCapacity) == 0x58, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, entryData) == 0x60, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, unk70) == 0x70, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, artObject) == 0x78, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, entryCount) == 0x80, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, baseModelIndex) == 0x88, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, projectToLoadA) == 0x90, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, animationProjectPath) == 0x198, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, animationProjectPathLength) == 0x1A0, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, refHandle) == 0x2C0, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, cloned3D) == 0x2C8, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, attachDistant3DTask) == 0x2D0, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, queuedAnimations) == 0x2D8, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, queuedHead) == 0x2E0, "QueuedCharacter layout");
static_assert(offsetof(QueuedCharacter, queuedHelmet) == 0x2E8, "QueuedCharacter layout");
