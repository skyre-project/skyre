// NiPSysUpdateCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysUpdateCtlr/NiPSysUpdateCtlr.cpp;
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
struct NiPSysUpdateCtlr;

struct NiPSysUpdateCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysUpdateCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysUpdateCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysUpdateCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysUpdateCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysUpdateCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysUpdateCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysUpdateCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysUpdateCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysUpdateCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysUpdateCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysUpdateCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysUpdateCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysUpdateCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysUpdateCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysUpdateCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysUpdateCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysUpdateCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysUpdateCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysUpdateCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysUpdateCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysUpdateCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysUpdateCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysUpdateCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysUpdateCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysUpdateCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysUpdateCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysUpdateCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysUpdateCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysUpdateCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysUpdateCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysUpdateCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysUpdateCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysUpdateCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysUpdateCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysUpdateCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysUpdateCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysUpdateCtlr* self);
    /* 025 */ void (*Start)(NiPSysUpdateCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysUpdateCtlr* self);
    /* 027 */ void (*Update)(NiPSysUpdateCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysUpdateCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysUpdateCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysUpdateCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysUpdateCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysUpdateCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysUpdateCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysUpdateCtlr* self);
};
static_assert(sizeof(NiPSysUpdateCtlr_vtbl) == 0x178, "NiPSysUpdateCtlr vtable");

struct NiPSysUpdateCtlr : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysUpdateCtlr();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa2b60
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa25c0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140fa26b0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa26c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa26d0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fa26e0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fa26f0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140fa27f0
    virtual SKD_METHOD void SetTarget(NiObjectNET* pkTarget /* name src: FO4_PDB */) override; // slot 028  sub_140fa2960
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140fa2a20

    // flat union member was: const NiPSysUpdateCtlr_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysUpdateCtlr* Construct();           // sub_140fa27c0
    SKD_METHOD char Update(float* UpdateData /* name src: FO4_PDB */);           // sub_140fa27f0
    SKD_METHOD NiPSysUpdateCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fa2b20
    static SKD_METHOD void* Create();                   // sub_140fa2a70
};

static_assert(sizeof(NiPSysUpdateCtlr) == 0x48, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, _refCount) == 0x08, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, unk0C) == 0x0C, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, flags) == 0x10, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, pad12) == 0x12, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, frequency) == 0x14, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, phase) == 0x18, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, loKeyTime) == 0x1C, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, hiKeyTime) == 0x20, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, startTime) == 0x24, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, lastTime) == 0x28, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, weightedLastTime) == 0x2C, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, scaledTime) == 0x30, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, unk34) == 0x34, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, target) == 0x38, "NiPSysUpdateCtlr layout");
static_assert(offsetof(NiPSysUpdateCtlr, next) == 0x40, "NiPSysUpdateCtlr layout");
