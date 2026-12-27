// BSPlayerDistanceCheckController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPlayerDistanceCheckController.cpp;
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
struct BSPlayerDistanceCheckController;

struct BSPlayerDistanceCheckController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPlayerDistanceCheckController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPlayerDistanceCheckController* self);
    /* 002 */ void* (*GetRTTI)(BSPlayerDistanceCheckController* self);
    /* 003 */ NiNode* (*AsNode)(BSPlayerDistanceCheckController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPlayerDistanceCheckController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPlayerDistanceCheckController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPlayerDistanceCheckController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPlayerDistanceCheckController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPlayerDistanceCheckController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPlayerDistanceCheckController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPlayerDistanceCheckController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPlayerDistanceCheckController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPlayerDistanceCheckController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPlayerDistanceCheckController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPlayerDistanceCheckController* self);
    /* 00F */ void* (*AsNiTriShape)(BSPlayerDistanceCheckController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPlayerDistanceCheckController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPlayerDistanceCheckController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPlayerDistanceCheckController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPlayerDistanceCheckController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPlayerDistanceCheckController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPlayerDistanceCheckController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPlayerDistanceCheckController* self);
    /* 017 */ NiObject* (*CreateClone)(BSPlayerDistanceCheckController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPlayerDistanceCheckController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPlayerDistanceCheckController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPlayerDistanceCheckController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPlayerDistanceCheckController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPlayerDistanceCheckController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPlayerDistanceCheckController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPlayerDistanceCheckController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPlayerDistanceCheckController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPlayerDistanceCheckController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPlayerDistanceCheckController* self);
    /* 022 */ void* (*GetGroup)(BSPlayerDistanceCheckController* self);
    /* 023 */ void (*SetGroup)(BSPlayerDistanceCheckController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPlayerDistanceCheckController* self);
    /* 025 */ void (*Start)(BSPlayerDistanceCheckController* self, float time);
    /* 026 */ void (*Stop)(BSPlayerDistanceCheckController* self);
    /* 027 */ void (*Update)(BSPlayerDistanceCheckController* self, void* data);
    /* 028 */ void (*SetTarget)(BSPlayerDistanceCheckController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSPlayerDistanceCheckController* self);
    /* 02A */ bool (*IsVertexController)(BSPlayerDistanceCheckController* self);
    /* 02B */ float (*ComputeScaledTime)(BSPlayerDistanceCheckController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSPlayerDistanceCheckController* self);
    /* 02D */ bool (*IsStreamable)(BSPlayerDistanceCheckController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSPlayerDistanceCheckController* self);
};
static_assert(sizeof(BSPlayerDistanceCheckController_vtbl) == 0x178, "BSPlayerDistanceCheckController vtable");

struct BSPlayerDistanceCheckController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlayerDistanceCheckController();  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1407382f0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140737f40
    virtual SKD_METHOD void Update(void* /*data*/) override; // slot 027  sub_140738120
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140738270

    // flat union member was: const BSPlayerDistanceCheckController_vtbl* vtbl; // classhdr: vtable access

    float firstDistanceThreshold;             // 48  // src: GUESS (confidence: medium) (player distance crossing it fires the callback with index 0; starts disabled at -1)
    uint32_t secondDistanceThreshold;         // 4C  std::uint32_t  // src: GUESS (confidence: medium) (player distance crossing it fires the callback with index 1; starts disabled at -1)
    float checkDistance;                      // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* pfnCallback;                        // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlayerDistanceCheckController* Construct();             // sub_140738050
    SKD_METHOD BSPlayerDistanceCheckController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407382b0
    SKD_METHOD void SetCallback(unsigned long long b);  // sub_140738110
};

static_assert(sizeof(BSPlayerDistanceCheckController) == 0x60, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, _refCount) == 0x08, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, unk0C) == 0x0C, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, flags) == 0x10, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, pad12) == 0x12, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, frequency) == 0x14, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, phase) == 0x18, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, loKeyTime) == 0x1C, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, hiKeyTime) == 0x20, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, startTime) == 0x24, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, lastTime) == 0x28, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, weightedLastTime) == 0x2C, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, scaledTime) == 0x30, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, unk34) == 0x34, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, target) == 0x38, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, next) == 0x40, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, firstDistanceThreshold) == 0x48, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, secondDistanceThreshold) == 0x4C, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, checkDistance) == 0x50, "BSPlayerDistanceCheckController layout");
static_assert(offsetof(BSPlayerDistanceCheckController, pfnCallback) == 0x58, "BSPlayerDistanceCheckController layout");
