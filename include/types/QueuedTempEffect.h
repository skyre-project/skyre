// QueuedTempEffect -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/QueuedTempEffect.cpp;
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

struct BSTempEffectGeometryDecal;
struct QueuedTempEffect;

struct QueuedTempEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedTempEffect* self, unsigned int flags);
    /* 001 */ void (*Run)(QueuedTempEffect* self);
    /* 002 */ void (*Finish)(QueuedTempEffect* self);
    /* 003 */ void (*Cancel)(QueuedTempEffect* self, uint32_t previousState, void* unk);
    /* 004 */ bool (*GetDescription)(QueuedTempEffect* self, char* dest, uint32_t maxCount);
    /* 005 */ bool (*Process)(QueuedTempEffect* self);
    /* 006 */ void (*PostProcess)(QueuedTempEffect* self);
    /* 007 */ void (*GenerateKey)(QueuedTempEffect* self);
    /* 008 */ void (*Requeue)(QueuedTempEffect* self, uint32_t newPriority);
    /* 009 */ void* QueueMe;  // src: LE_MAP
    /* 00A */ void* Attach;  // src: LE_MAP
};
static_assert(sizeof(QueuedTempEffect_vtbl) == 0x58, "QueuedTempEffect vtable");

struct QueuedTempEffect : public IOTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedTempEffect();                 // slot 000
    virtual void Run() override;                        // slot 001  retail: sub_14019e920
    virtual void Finish() override;                     // slot 002  retail: sub_14019ca30
    virtual void Cancel(uint32_t previousState, void* unk) override; // slot 003  retail: sub_140194c10
    virtual char GetDescription(char* apDescription /* name src: FO4_PDB */, uint32_t aiSize /* name src: FO4_PDB */) override; // slot 004  retail: sub_140194c70
    virtual bool Process() override;                    // slot 005  retail: sub_140194c20
    virtual void PostProcess() override;                // slot 006  retail: sub_14019d340
    virtual void QueueMe();                             // slot 009  signature unknown
    virtual SKD_METHOD void Attach();                   // slot 00A  sub_140194c50

    // flat union member was: const QueuedTempEffect_vtbl* vtbl;            // classhdr: vtable access

    BSTempEffectGeometryDecal* empEffectGeometryDecal; // 18  (retail code: BSTempEffectGeometryDecal)  // src: GUESS (confidence: medium) +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool Update();                           // sub_140194c20
    SKD_METHOD unsigned int GetDebugName(char* buf /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */); // sub_140194c70
    SKD_METHOD QueuedTempEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14019c2f0
    SKD_METHOD void* Construct_140194b90(void* effect, uint8_t priority); // sub_140194b90
};

static_assert(sizeof(QueuedTempEffect) == 0x20, "QueuedTempEffect layout");
static_assert(offsetof(QueuedTempEffect, refCount) == 0x08, "QueuedTempEffect layout");
static_assert(offsetof(QueuedTempEffect, taskState) == 0x0C, "QueuedTempEffect layout");
static_assert(offsetof(QueuedTempEffect, priority) == 0x10, "QueuedTempEffect layout");
static_assert(offsetof(QueuedTempEffect, empEffectGeometryDecal) == 0x18, "QueuedTempEffect layout");
