// BGSParticleObjectCloneTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSParticleObjectCloneTask.cpp;
// keep it in step with the class file.
// REAL BASES: IOTask at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IOTask=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IOTask.h"

struct BSFadeNode;
struct BGSParticleObjectCloneTask;

struct BGSParticleObjectCloneTask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSParticleObjectCloneTask* self, unsigned int flags);
    /* 001 */ void (*Run)(BGSParticleObjectCloneTask* self);
    /* 002 */ void (*Finish)(BGSParticleObjectCloneTask* self);
    /* 003 */ void (*Cancel)(BGSParticleObjectCloneTask* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(BGSParticleObjectCloneTask* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(BGSParticleObjectCloneTask* self);
    /* 006 */ void (*PostProcess)(BGSParticleObjectCloneTask* self);
    /* 007 */ void (*GenerateKey)(BGSParticleObjectCloneTask* self);
    /* 008 */ void (*Requeue)(BGSParticleObjectCloneTask* self, uint32_t newPriority);
};
static_assert(sizeof(BGSParticleObjectCloneTask_vtbl) == 0x48, "BGSParticleObjectCloneTask vtable");

struct BGSParticleObjectCloneTask : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSParticleObjectCloneTask();       // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_1404b0690
    virtual void Finish() override;                     // slot 002  retail: sub_1404b04d0
    virtual bool Process() override;                    // slot 005  retail: sub_1404b0500

    // flat union member was: const BGSParticleObjectCloneTask_vtbl* vtbl;  // classhdr: vtable access

    void* modelHandle;                        // 18  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    uint8_t cloneFlags;                       // 28  std::uint8_t  // src: GUESS (confidence: medium) (bits tested in Process: use a cached object, or force a real clone)
    unsigned char _pad_29[0x7];
    BSFadeNode* clone;                        // 30  (retail code: BSFadeNode)  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t added;                           // 38  std::uint32_t  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Destruct();                      // sub_1404b01e0
    __declspec(noinline) BGSParticleObjectCloneTask* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404b0330
    SKD_METHOD char UpdateClonedObject();               // sub_1404b0500
};

static_assert(sizeof(BGSParticleObjectCloneTask) == 0x40, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, refCount) == 0x08, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, taskState) == 0x0C, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, priority) == 0x10, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, modelHandle) == 0x18, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, cloneFlags) == 0x28, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, clone) == 0x30, "BGSParticleObjectCloneTask layout");
static_assert(offsetof(BGSParticleObjectCloneTask, added) == 0x38, "BGSParticleObjectCloneTask layout");
