// QueuedPromoteQuestTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedPromoteQuestTask.cpp;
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

struct TESQuest;
struct QueuedPromoteQuestTask;

struct BGSLocation;  // classhdr: method type
struct QueuedPromoteQuestTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedPromoteQuestTask* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedPromoteQuestTask* self);
    /* 002 */ void (*Finish)(QueuedPromoteQuestTask* self);
    /* 003 */ void (*Cancel)(QueuedPromoteQuestTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedPromoteQuestTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedPromoteQuestTask* self);
    /* 006 */ void (*PostProcess)(QueuedPromoteQuestTask* self);
    /* 007 */ void (*GenerateKey)(QueuedPromoteQuestTask* self);
    /* 008 */ void (*Requeue)(QueuedPromoteQuestTask* self, uint32_t newPriority);
};
static_assert(sizeof(QueuedPromoteQuestTask_vtbl) == 0x48, "QueuedPromoteQuestTask vtable");

struct QueuedPromoteQuestTask : public QueuedPromoteReferencesTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedPromoteQuestTask();           // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_1403e0a50
    virtual void Finish() override;                     // slot 002  retail: sub_1403df6e0
    virtual SKD_METHOD char GetDescription(char* dest /* src: GUESS (high) */, unsigned int maxCount /* src: GUESS (high) */) override; // slot 004  sub_1403df960
    virtual void PostProcess() override;                // slot 006  retail: sub_1403dfea0

    // flat union member was: const QueuedPromoteQuestTask_vtbl* vtbl;      // classhdr: vtable access

    TESQuest* quest;                          // 50  (retail code: TESQuest)  // src: FO4_PDB (confidence: high) QueuedPromoteQuestTask::pQuest (form ID and editor ID printed in GetDescription; used in Run)
    clib::BSTArray<void> locationReferencesArray; // 58  BSTArray<void>  // src: FO4_PDB +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedPromoteQuestTask* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_1403ded70
    SKD_METHOD unsigned AddValueToKeyedArray(int value /* src: GUESS (medium) */, BGSLocation* key /* src: GUESS (medium) */); // sub_1403def40
    SKD_METHOD long long Finish_1403df6e0();            // sub_1403df6e0
    SKD_METHOD int* Run_1403e0a50();                    // sub_1403e0a50
};

static_assert(sizeof(QueuedPromoteQuestTask) == 0x70, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, refCount) == 0x08, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, taskState) == 0x0C, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, priority) == 0x10, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, refDataArray) == 0x18, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, promotedRefsArray) == 0x30, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, owner) == 0x48, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, quest) == 0x50, "QueuedPromoteQuestTask layout");
static_assert(offsetof(QueuedPromoteQuestTask, locationReferencesArray) == 0x58, "QueuedPromoteQuestTask layout");
