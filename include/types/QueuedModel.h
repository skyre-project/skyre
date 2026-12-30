// QueuedModel -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedModel.cpp;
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
struct QueuedModel;

struct QueuedModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedModel* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedModel* self);
    /* 002 */ void (*Finish)(QueuedModel* self);
    /* 003 */ void (*Cancel)(QueuedModel* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedModel* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedModel* self);
    /* 006 */ void (*PostProcess)(QueuedModel* self);
    /* 007 */ void (*GenerateKey)(QueuedModel* self);
    /* 008 */ void (*Requeue)(QueuedModel* self, uint32_t newPriority);
    /* 009 */ void (*DoOnQueueMe)(QueuedModel* self);
    /* 00A */ void (*DoOnChildrenFinished)(QueuedModel* self);
    /* 00B */ void (*DoOnTaskFinished)(QueuedModel* self);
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
static_assert(sizeof(QueuedModel_vtbl) == 0xA8, "QueuedModel vtable");

struct QueuedModel : public TESModelDB__TESQueuedHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedModel();                      // slot 000
    virtual SKD_METHOD void PostProcess() override;     // slot 006  sub_140192f00
    virtual void GenerateKey() override;                // slot 007  retail: sub_140192f10
    virtual SKD_METHOD void DoRequestHandles() override; // slot 00E  sub_140193030
    virtual void QueueModels();                         // slot 013  signature unknown
    virtual void DoAttach();                            // slot 014  signature unknown

    // flat union member was: const QueuedModel_vtbl* vtbl;                 // classhdr: vtable access

    int32_t baseModelIndex;                   // 88  std::int32_t  // src: FO4_PDB +0x88 (old: unk88)
    unsigned char _pad_8C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140152060();               // sub_140152060
    SKD_METHOD long long GenerateKey_140192f10();       // sub_140192f10
    SKD_METHOD void* Construct(void* p2);               // sub_140192f70
    SKD_METHOD QueuedModel* Destruct_14019c220(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14019c220
    SKD_METHOD long long RequestBaseModel(void* apTESModel__p, void* arArgs__p); // sub_140192ff0
    SKD_METHOD long long Destruct_14019a8a0();          // sub_14019a8a0
};

static_assert(sizeof(QueuedModel) == 0x90, "QueuedModel layout");
static_assert(offsetof(QueuedModel, refCount) == 0x08, "QueuedModel layout");
static_assert(offsetof(QueuedModel, taskState) == 0x0C, "QueuedModel layout");
static_assert(offsetof(QueuedModel, taskKey) == 0x10, "QueuedModel layout");
static_assert(offsetof(QueuedModel, context) == 0x18, "QueuedModel layout");
static_assert(offsetof(QueuedModel, parent) == 0x20, "QueuedModel layout");
static_assert(offsetof(QueuedModel, children) == 0x28, "QueuedModel layout");
static_assert(offsetof(QueuedModel, additionalParents) == 0x30, "QueuedModel layout");
static_assert(offsetof(QueuedModel, __vftable_BSResource__IEntryDB__PostFlushNotify_) == 0x38, "QueuedModel layout");
static_assert(offsetof(QueuedModel, state) == 0x40, "QueuedModel layout");
static_assert(offsetof(QueuedModel, next) == 0x48, "QueuedModel layout");
static_assert(offsetof(QueuedModel, busyCount) == 0x50, "QueuedModel layout");
static_assert(offsetof(QueuedModel, unk54) == 0x54, "QueuedModel layout");
static_assert(offsetof(QueuedModel, entryCapacity) == 0x58, "QueuedModel layout");
static_assert(offsetof(QueuedModel, entryData) == 0x60, "QueuedModel layout");
static_assert(offsetof(QueuedModel, unk70) == 0x70, "QueuedModel layout");
static_assert(offsetof(QueuedModel, artObject) == 0x78, "QueuedModel layout");
static_assert(offsetof(QueuedModel, entryCount) == 0x80, "QueuedModel layout");
static_assert(offsetof(QueuedModel, baseModelIndex) == 0x88, "QueuedModel layout");
