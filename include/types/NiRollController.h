// NiRollController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiRollController.cpp;
// keep it in step with the class file.
// REAL BASES: NiFloatController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiFloatController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiFloatController.h"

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
struct NiRollController;

struct NiRollController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiRollController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiRollController* self);
    /* 002 */ void* (*GetRTTI)(NiRollController* self);
    /* 003 */ NiNode* (*AsNode)(NiRollController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiRollController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiRollController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiRollController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiRollController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiRollController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiRollController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiRollController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiRollController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiRollController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiRollController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiRollController* self);
    /* 00F */ void* (*AsNiTriShape)(NiRollController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiRollController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiRollController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiRollController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiRollController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiRollController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiRollController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiRollController* self);
    /* 017 */ NiObject* (*CreateClone)(NiRollController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiRollController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiRollController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiRollController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiRollController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiRollController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiRollController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiRollController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiRollController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiRollController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiRollController* self);
    /* 022 */ void* (*GetGroup)(NiRollController* self);
    /* 023 */ void (*SetGroup)(NiRollController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiRollController* self);
    /* 025 */ void (*Start)(NiRollController* self, float time);
    /* 026 */ void (*Stop)(NiRollController* self);
    /* 027 */ void (*Update)(NiRollController* self, void* data);
    /* 028 */ void (*SetTarget)(NiRollController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiRollController* self);
    /* 02A */ bool (*IsVertexController)(NiRollController* self);
    /* 02B */ float (*ComputeScaledTime)(NiRollController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiRollController* self);
    /* 02D */ bool (*IsStreamable)(NiRollController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiRollController* self);
};
static_assert(sizeof(NiRollController_vtbl) == 0x178, "NiRollController vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiRollController : public NiFloatController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiRollController();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f86560
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f85f80
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140f86070
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f86080
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  retail: sub_140f86090
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140f860a0
    virtual bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f860b0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f86180
    virtual bool IsTransformController() override;      // slot 029  retail: sub_140f86570
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f86580

    // flat union member was: const NiRollController_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(float* timeIn /* src: GUESS (high) */);           // sub_140f86180
    SKD_METHOD NiRollController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f86510
    SKD_METHOD void* CreateClone_140f85f80(NiCloningProcess* cloningProcess); // sub_140f85f80
    static __declspec(noinline) NiRollController* CreateObject(); // sub_140f860c0
    static __declspec(noinline) NiRollController* Create();       // sub_140f86410
};

static_assert(sizeof(NiRollController) == 0x58, "NiRollController layout");
static_assert(offsetof(NiRollController, _refCount) == 0x08, "NiRollController layout");
static_assert(offsetof(NiRollController, unk0C) == 0x0C, "NiRollController layout");
static_assert(offsetof(NiRollController, flags) == 0x10, "NiRollController layout");
static_assert(offsetof(NiRollController, pad12) == 0x12, "NiRollController layout");
static_assert(offsetof(NiRollController, frequency) == 0x14, "NiRollController layout");
static_assert(offsetof(NiRollController, phase) == 0x18, "NiRollController layout");
static_assert(offsetof(NiRollController, loKeyTime) == 0x1C, "NiRollController layout");
static_assert(offsetof(NiRollController, hiKeyTime) == 0x20, "NiRollController layout");
static_assert(offsetof(NiRollController, startTime) == 0x24, "NiRollController layout");
static_assert(offsetof(NiRollController, lastTime) == 0x28, "NiRollController layout");
static_assert(offsetof(NiRollController, weightedLastTime) == 0x2C, "NiRollController layout");
static_assert(offsetof(NiRollController, scaledTime) == 0x30, "NiRollController layout");
static_assert(offsetof(NiRollController, unk34) == 0x34, "NiRollController layout");
static_assert(offsetof(NiRollController, target) == 0x38, "NiRollController layout");
static_assert(offsetof(NiRollController, next) == 0x40, "NiRollController layout");
static_assert(offsetof(NiRollController, lastIdx) == 0x48, "NiRollController layout");
static_assert(offsetof(NiRollController, floatData) == 0x50, "NiRollController layout");
