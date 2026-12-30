// QueuedAnimationObject -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedAnimationObject.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedModel at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedModel=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedModel.h"

struct QueuedFile;
struct QueuedAnimationObject;

struct QueuedAnimationObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedAnimationObject* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedAnimationObject* self);
    /* 002 */ void (*Finish)(QueuedAnimationObject* self);
    /* 003 */ void (*Cancel)(QueuedAnimationObject* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedAnimationObject* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedAnimationObject* self);
    /* 006 */ void (*PostProcess)(QueuedAnimationObject* self);
    /* 007 */ void (*GenerateKey)(QueuedAnimationObject* self);
    /* 008 */ void (*Requeue)(QueuedAnimationObject* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedAnimationObject* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedAnimationObject* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedAnimationObject* self);
    /* 00C */ void* DoOnCanceled;  // src: LE_MAP
    /* 00D */ void* DoOnCollectionFinished;  // src: LE_MAP
    /* 00E */ void* DoRequestHandles;  // src: LE_MAP
    /* 00F */ void* DoRegisterPostFlush;  // src: LE_MAP
    /* 010 */ void* DoClearHandles;  // src: LE_MAP
    /* 011 */ void* DoGetBusyHandleCount;  // src: LE_MAP
    /* 012 */ void* OnErrorImpl;  // src: LE_MAP
    /* 013 */ void* QueueModels;  // src: LE_MAP
    /* 014 */ void* DoAttach;  // src: LE_MAP
};
static_assert(sizeof(QueuedAnimationObject_vtbl) == 0xA8, "QueuedAnimationObject vtable");

struct QueuedAnimationObject : public QueuedModel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedAnimationObject();            // slot 000
    virtual bool GetDescription(char* dest, uint32_t maxCount) override; // slot 004  retail: sub_140194a70
    virtual void DoOnCollectionFinished() override;     // slot 00D  retail: sub_140194b50
    virtual void QueueModels() override;                // slot 013  retail: sub_140194ac0
    virtual void DoAttach() override;                   // slot 014  retail: sub_140194b70

    // flat union member was: const QueuedAnimationObject_vtbl* vtbl;       // classhdr: vtable access

    void* model;                              // 90  // src: FO4_PDB +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedAnimationObject* Construct(void* apModel /* name src: FO4_PDB */, unsigned int aePriority /* name src: FO4_PDB */);           // sub_140194a20
    SKD_METHOD char FormatDescription(char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */);    // sub_140194a70
    SKD_METHOD void UpdateTimestamp();                  // sub_140194ac0
    SKD_METHOD QueuedAnimationObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_14019bfd0
};

static_assert(sizeof(QueuedAnimationObject) == 0x98, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, refCount) == 0x08, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, taskState) == 0x0C, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, taskKey) == 0x10, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, context) == 0x18, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, parent) == 0x20, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, children) == 0x28, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, additionalParents) == 0x30, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, state) == 0x40, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, next) == 0x48, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, busyCount) == 0x50, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, unk54) == 0x54, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, entryCapacity) == 0x58, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, entryData) == 0x60, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, unk70) == 0x70, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, artObject) == 0x78, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, entryCount) == 0x80, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, baseModelIndex) == 0x88, "QueuedAnimationObject layout");
static_assert(offsetof(QueuedAnimationObject, model) == 0x90, "QueuedAnimationObject layout");
