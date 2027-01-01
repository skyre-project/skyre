// NiPSysResetOnLoopCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysResetOnLoopCtlr.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPSysResetOnLoopCtlr;

struct NiPSysResetOnLoopCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysResetOnLoopCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysResetOnLoopCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysResetOnLoopCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysResetOnLoopCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysResetOnLoopCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysResetOnLoopCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysResetOnLoopCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysResetOnLoopCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysResetOnLoopCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysResetOnLoopCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysResetOnLoopCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysResetOnLoopCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysResetOnLoopCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysResetOnLoopCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysResetOnLoopCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysResetOnLoopCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysResetOnLoopCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysResetOnLoopCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysResetOnLoopCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysResetOnLoopCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysResetOnLoopCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysResetOnLoopCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysResetOnLoopCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysResetOnLoopCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysResetOnLoopCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysResetOnLoopCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysResetOnLoopCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysResetOnLoopCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysResetOnLoopCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysResetOnLoopCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysResetOnLoopCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysResetOnLoopCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysResetOnLoopCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysResetOnLoopCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysResetOnLoopCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysResetOnLoopCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysResetOnLoopCtlr* self);
    /* 025 */ void (*Start)(NiPSysResetOnLoopCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysResetOnLoopCtlr* self);
    /* 027 */ void (*Update)(NiPSysResetOnLoopCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysResetOnLoopCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysResetOnLoopCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysResetOnLoopCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysResetOnLoopCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysResetOnLoopCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysResetOnLoopCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysResetOnLoopCtlr* self);
};
static_assert(sizeof(NiPSysResetOnLoopCtlr_vtbl) == 0x178, "NiPSysResetOnLoopCtlr vtable");

struct NiPSysResetOnLoopCtlr : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysResetOnLoopCtlr();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb8600
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb81d0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140fb82c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb82d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb82e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb82f0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fb8300
    virtual void Update(void* data) override;           // slot 027  retail: sub_140fb8400
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140fb84c0

    // flat union member was: const NiPSysResetOnLoopCtlr_vtbl* vtbl;       // classhdr: vtable access

    float lastScaledTime;                     // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysResetOnLoopCtlr* Construct();           // sub_140fb83d0
    SKD_METHOD unsigned int Update(float* time /* src: GUESS (medium) */);           // sub_140fb8400
    SKD_METHOD NiPSysResetOnLoopCtlr* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fb85c0
    SKD_METHOD void* CreateClone_140fb81d0(void* cloneCtx__p); // sub_140fb81d0
    static __declspec(noinline) NiPSysResetOnLoopCtlr* CreateObject(); // sub_140fb8310
};

static_assert(sizeof(NiPSysResetOnLoopCtlr) == 0x50, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, _refCount) == 0x08, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, unk0C) == 0x0C, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, flags) == 0x10, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, pad12) == 0x12, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, frequency) == 0x14, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, phase) == 0x18, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, loKeyTime) == 0x1C, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, hiKeyTime) == 0x20, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, startTime) == 0x24, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, lastTime) == 0x28, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, weightedLastTime) == 0x2C, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, scaledTime) == 0x30, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, unk34) == 0x34, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, target) == 0x38, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, next) == 0x40, "NiPSysResetOnLoopCtlr layout");
static_assert(offsetof(NiPSysResetOnLoopCtlr, lastScaledTime) == 0x48, "NiPSysResetOnLoopCtlr layout");
