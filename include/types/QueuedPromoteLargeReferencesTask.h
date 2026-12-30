// QueuedPromoteLargeReferencesTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedPromoteLargeReferencesTask.cpp;
// keep it in step with the class file.
// REAL BASES: QueuedPromoteReferencesTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at QueuedPromoteReferencesTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/QueuedPromoteReferencesTask.h"

struct QueuedPromoteLargeReferencesTask;

struct TESObjectCELL;  // classhdr: method type
struct QueuedPromoteLargeReferencesTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedPromoteLargeReferencesTask* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedPromoteLargeReferencesTask* self);
    /* 002 */ void (*Finish)(QueuedPromoteLargeReferencesTask* self);
    /* 003 */ void (*Cancel)(QueuedPromoteLargeReferencesTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedPromoteLargeReferencesTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedPromoteLargeReferencesTask* self);
    /* 006 */ void (*PostProcess)(QueuedPromoteLargeReferencesTask* self);
    /* 007 */ void (*GenerateKey)(QueuedPromoteLargeReferencesTask* self);
    /* 008 */ void (*Requeue)(QueuedPromoteLargeReferencesTask* self, uint32_t newPriority);
};
static_assert(sizeof(QueuedPromoteLargeReferencesTask_vtbl) == 0x48, "QueuedPromoteLargeReferencesTask vtable");

struct QueuedPromoteLargeReferencesTask : public QueuedPromoteReferencesTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedPromoteLargeReferencesTask(); // slot 000
    virtual void Finish() override;                     // slot 002  retail: sub_140293f50
    virtual char GetDescription(char* apDescription /* name src: FO4_PDB */, uint32_t aiSize /* name src: FO4_PDB */) override; // slot 004  retail: sub_1402940a0
    virtual void PostProcess() override;                // slot 006  retail: sub_1402942a0

    // flat union member was: const QueuedPromoteLargeReferencesTask_vtbl* vtbl; // classhdr: vtable access

    int32_t gridKey;                          // 50  std::int32_t  // src: GUESS (confidence: medium) (given the grid key on creation, stored in each ref's owner cell data)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedPromoteLargeReferencesTask* Construct(TESObjectCELL* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */);           // sub_1402939f0
    SKD_METHOD QueuedPromoteLargeReferencesTask* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140293f10
    SKD_METHOD long long Finish_140293f50();            // sub_140293f50
    SKD_METHOD char GetDebugString(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_1402940a0
    SKD_METHOD void PostProcess_1402942a0();            // sub_1402942a0
};

static_assert(sizeof(QueuedPromoteLargeReferencesTask) == 0x58, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, refCount) == 0x08, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, taskState) == 0x0C, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, priority) == 0x10, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, refDataArray) == 0x18, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, promotedRefsArray) == 0x30, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, owner) == 0x48, "QueuedPromoteLargeReferencesTask layout");
static_assert(offsetof(QueuedPromoteLargeReferencesTask, gridKey) == 0x50, "QueuedPromoteLargeReferencesTask layout");
