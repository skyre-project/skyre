// BSLagBoneController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLagBoneController/BSLagBoneController.cpp, src/game/misc/BSLagBoneController/BSLagBoneController_p2.cpp;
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
struct BSLagBoneController;

struct BSLagBoneController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLagBoneController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLagBoneController* self);
    /* 002 */ void* (*GetRTTI)(BSLagBoneController* self);
    /* 003 */ NiNode* (*AsNode)(BSLagBoneController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLagBoneController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLagBoneController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLagBoneController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLagBoneController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLagBoneController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLagBoneController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLagBoneController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLagBoneController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLagBoneController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLagBoneController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLagBoneController* self);
    /* 00F */ void* (*AsNiTriShape)(BSLagBoneController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLagBoneController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLagBoneController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLagBoneController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLagBoneController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLagBoneController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLagBoneController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLagBoneController* self);
    /* 017 */ NiObject* (*CreateClone)(BSLagBoneController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLagBoneController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLagBoneController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLagBoneController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLagBoneController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLagBoneController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLagBoneController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLagBoneController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLagBoneController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLagBoneController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLagBoneController* self);
    /* 022 */ void* (*GetGroup)(BSLagBoneController* self);
    /* 023 */ void (*SetGroup)(BSLagBoneController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLagBoneController* self);
    /* 025 */ void (*Start)(BSLagBoneController* self, float time);
    /* 026 */ void (*Stop)(BSLagBoneController* self);
    /* 027 */ void (*Update)(BSLagBoneController* self, void* data);
    /* 028 */ void (*SetTarget)(BSLagBoneController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSLagBoneController* self);
    /* 02A */ bool (*IsVertexController)(BSLagBoneController* self);
    /* 02B */ float (*ComputeScaledTime)(BSLagBoneController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSLagBoneController* self);
    /* 02D */ bool (*IsStreamable)(BSLagBoneController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSLagBoneController* self);
};
static_assert(sizeof(BSLagBoneController_vtbl) == 0x178, "BSLagBoneController vtable");

struct BSLagBoneController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLagBoneController();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141004bf0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_141003e20
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_141003fe0
    virtual SKD_METHOD void LinkObject(NiStream* arStream /* name src: FO4_PDB */) override; // slot 019  sub_1410040e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141004110
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_141004120
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (high) */) override; // slot 01C  sub_1410041e0
    virtual SKD_METHOD void Update(void* arUpdateData /* name src: FO4_PDB */) override; // slot 027  sub_141004350
    virtual SKD_METHOD void SetTarget(NiObjectNET* apTarget /* name src: FO4_PDB */) override; // slot 028  sub_141004a40
    virtual bool TargetIsRequiredType() override;       // slot 02E  retail: sub_1410049f0

    // flat union member was: const BSLagBoneController_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_48[0x10];
    float localPositionX;                     // 58  // src: FO4_PDB +0x58 (old: unk58)
    float localPositionY;                     // 5C  // src: FO4_PDB +0x5C (old: unk5C)
    float localPositionZ;                     // 60  // src: FO4_PDB +0x60 (old: unk60)
    float linVelocity;                        // 64  // src: FO4_PDB +0x64 (old: unk64)
    float rotVelocity;                        // 68  // src: FO4_PDB +0x68 (old: unk68)
    float maxDistance;                        // 6C  // src: FO4_PDB +0x6C (old: unk6C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLagBoneController* Construct_1410042e0();           // sub_1410042e0
    SKD_METHOD char IsTargetOfRTTI();                   // sub_1410049f0
    SKD_METHOD BSLagBoneController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141004bb0
    SKD_METHOD void UpdateTargetTransform();            // sub_141004a70
    SKD_METHOD void CopyMembers_141003f30(BSLagBoneController* dst /* src: GUESS (medium) */, void* cloning__p); // sub_141003f30
    static SKD_METHOD BSLagBoneController* CreateObject(); // sub_141004240
    static SKD_METHOD BSLagBoneController* Create();    // sub_141004b20
};

static_assert(sizeof(BSLagBoneController) == 0x70, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, _refCount) == 0x08, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, unk0C) == 0x0C, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, flags) == 0x10, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, pad12) == 0x12, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, frequency) == 0x14, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, phase) == 0x18, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, loKeyTime) == 0x1C, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, hiKeyTime) == 0x20, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, startTime) == 0x24, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, lastTime) == 0x28, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, weightedLastTime) == 0x2C, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, scaledTime) == 0x30, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, unk34) == 0x34, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, target) == 0x38, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, next) == 0x40, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, localPositionX) == 0x58, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, localPositionY) == 0x5C, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, localPositionZ) == 0x60, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, linVelocity) == 0x64, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, rotVelocity) == 0x68, "BSLagBoneController layout");
static_assert(offsetof(BSLagBoneController, maxDistance) == 0x6C, "BSLagBoneController layout");
