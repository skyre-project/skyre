// bhkBlendController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBlendController/bhkBlendController.cpp;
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
struct bhkBlendController;

struct bhkBlendController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBlendController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBlendController* self);
    /* 002 */ void* (*GetRTTI)(bhkBlendController* self);
    /* 003 */ NiNode* (*AsNode)(bhkBlendController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBlendController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBlendController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBlendController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBlendController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBlendController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBlendController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBlendController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBlendController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBlendController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBlendController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBlendController* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBlendController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBlendController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBlendController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBlendController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBlendController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBlendController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBlendController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBlendController* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBlendController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBlendController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBlendController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBlendController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBlendController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBlendController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBlendController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBlendController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBlendController* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBlendController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBlendController* self);
    /* 022 */ void* (*GetGroup)(bhkBlendController* self);
    /* 023 */ void (*SetGroup)(bhkBlendController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBlendController* self);
    /* 025 */ void (*Start)(bhkBlendController* self, float time);
    /* 026 */ void (*Stop)(bhkBlendController* self);
    /* 027 */ void (*Update)(bhkBlendController* self, void* data);
    /* 028 */ void (*SetTarget)(bhkBlendController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(bhkBlendController* self);
    /* 02A */ bool (*IsVertexController)(bhkBlendController* self);
    /* 02B */ float (*ComputeScaledTime)(bhkBlendController* self, float time);
    /* 02C */ void (*OnPreDisplay)(bhkBlendController* self);
    /* 02D */ bool (*IsStreamable)(bhkBlendController* self);
    /* 02E */ bool (*TargetIsRequiredType)(bhkBlendController* self);
};
static_assert(sizeof(bhkBlendController_vtbl) == 0x178, "bhkBlendController vtable");

struct bhkBlendController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBlendController();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c1910
    virtual SKD_METHOD bhkBlendController* CreateClone(void* cloning /* src: GUESS (low) */) override; // slot 017  sub_1410c1400
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_1410c1540
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_1410c1630
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410c1640
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410c1650
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_1410c16b0
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_1410c1770
    virtual void Update(void* data) override;           // slot 027  retail: sub_1410c1790
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_1410c17a0

    // flat union member was: const bhkBlendController_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBlendController* Construct();           // sub_1410c17f0
    SKD_METHOD bhkBlendController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1410c18d0
    static __declspec(noinline) bhkBlendController* CreateInstance(); // sub_1410c16c0
    static __declspec(noinline) bhkBlendController* Create();     // sub_1410c1820
};

static_assert(sizeof(bhkBlendController) == 0x48, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, _refCount) == 0x08, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, unk0C) == 0x0C, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, flags) == 0x10, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, pad12) == 0x12, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, frequency) == 0x14, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, phase) == 0x18, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, loKeyTime) == 0x1C, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, hiKeyTime) == 0x20, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, startTime) == 0x24, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, lastTime) == 0x28, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, weightedLastTime) == 0x2C, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, scaledTime) == 0x30, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, unk34) == 0x34, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, target) == 0x38, "bhkBlendController layout");
static_assert(offsetof(bhkBlendController, next) == 0x40, "bhkBlendController layout");
