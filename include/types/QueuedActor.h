// QueuedActor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedActor.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedReference at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedReference=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedReference.h"

struct BSFadeNode;
struct QueuedFile;
struct QueuedActor;

struct Struct_140198870;  // classhdr: method type
struct QueuedActor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedActor* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedActor* self);
    /* 002 */ void (*Finish)(QueuedActor* self);
    /* 003 */ void (*Cancel)(QueuedActor* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedActor* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedActor* self);
    /* 006 */ void (*PostProcess)(QueuedActor* self);
    /* 007 */ void (*GenerateKey)(QueuedActor* self);
    /* 008 */ void (*Requeue)(QueuedActor* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedActor* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedActor* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedActor* self);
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
static_assert(sizeof(QueuedActor_vtbl) == 0xD0, "QueuedActor vtable");

struct QueuedActor : public QueuedReference {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedActor();                      // slot 000
    virtual void DoRequestHandles() override;           // slot 00E  retail: sub_140198680
    virtual void QueueModels() override;                // slot 013  retail: sub_1401987a0
    virtual void QueueAdditionalAnimations() override;  // slot 019  retail: sub_140198870

    // flat union member was: const QueuedActor_vtbl* vtbl;                 // classhdr: vtable access

    void* queuedHead;                         // 2E0  // src: GUESS (confidence: medium) (QueueModels queues a head task into it; AttachHeadParts attaches from it)
    void* queuedHelmet;                       // 2E8  // src: GUESS (confidence: medium) (filled by QueueBipedParts and given to QueuedHelmet::PostProcess)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedActor* sub_140198630(unsigned* ahRef /* name src: FO4_PDB */, unsigned aePriority /* name src: FO4_PDB */); // sub_140198630
    SKD_METHOD char ProcessQueuedUpdate();              // sub_140198680
    SKD_METHOD void ProcessHandleTarget();              // sub_1401987a0
    SKD_METHOD void QueueAdditionalAnimations(void* eventContext /* src: GUESS (low) */, Struct_140198870* eventHolder /* src: GUESS (low) */); // sub_140198870
    SKD_METHOD void Destruct();                         // sub_14019b5e0
    SKD_METHOD QueuedActor* DeletingDtor(unsigned int flags);       // sub_14019bf90
};

static_assert(sizeof(QueuedActor) == 0x2F0, "QueuedActor layout");
static_assert(offsetof(QueuedActor, refCount) == 0x08, "QueuedActor layout");
static_assert(offsetof(QueuedActor, taskState) == 0x0C, "QueuedActor layout");
static_assert(offsetof(QueuedActor, taskKey) == 0x10, "QueuedActor layout");
static_assert(offsetof(QueuedActor, context) == 0x18, "QueuedActor layout");
static_assert(offsetof(QueuedActor, parent) == 0x20, "QueuedActor layout");
static_assert(offsetof(QueuedActor, children) == 0x28, "QueuedActor layout");
static_assert(offsetof(QueuedActor, additionalParents) == 0x30, "QueuedActor layout");
static_assert(offsetof(QueuedActor, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedActor layout");
static_assert(offsetof(QueuedActor, state) == 0x40, "QueuedActor layout");
static_assert(offsetof(QueuedActor, next) == 0x48, "QueuedActor layout");
static_assert(offsetof(QueuedActor, busyCount) == 0x50, "QueuedActor layout");
static_assert(offsetof(QueuedActor, unk54) == 0x54, "QueuedActor layout");
static_assert(offsetof(QueuedActor, entryCapacity) == 0x58, "QueuedActor layout");
static_assert(offsetof(QueuedActor, entryData) == 0x60, "QueuedActor layout");
static_assert(offsetof(QueuedActor, unk70) == 0x70, "QueuedActor layout");
static_assert(offsetof(QueuedActor, artObject) == 0x78, "QueuedActor layout");
static_assert(offsetof(QueuedActor, unk80) == 0x80, "QueuedActor layout");
static_assert(offsetof(QueuedActor, baseModelIndex) == 0x88, "QueuedActor layout");
static_assert(offsetof(QueuedActor, projectToLoadA) == 0x90, "QueuedActor layout");
static_assert(offsetof(QueuedActor, animationProjectPath) == 0x198, "QueuedActor layout");
static_assert(offsetof(QueuedActor, animationProjectPathLength) == 0x1A0, "QueuedActor layout");
static_assert(offsetof(QueuedActor, refHandle) == 0x2C0, "QueuedActor layout");
static_assert(offsetof(QueuedActor, cloned3D) == 0x2C8, "QueuedActor layout");
static_assert(offsetof(QueuedActor, attachDistant3DTask) == 0x2D0, "QueuedActor layout");
static_assert(offsetof(QueuedActor, queuedAnimations) == 0x2D8, "QueuedActor layout");
static_assert(offsetof(QueuedActor, queuedHead) == 0x2E0, "QueuedActor layout");
static_assert(offsetof(QueuedActor, queuedHelmet) == 0x2E8, "QueuedActor layout");
