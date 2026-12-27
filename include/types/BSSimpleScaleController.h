// BSSimpleScaleController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSimpleScaleController.cpp;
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
struct BSSimpleScaleController;

struct BSSimpleScaleController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSimpleScaleController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSimpleScaleController* self);
    /* 002 */ void* (*GetRTTI)(BSSimpleScaleController* self);
    /* 003 */ NiNode* (*AsNode)(BSSimpleScaleController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSimpleScaleController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSimpleScaleController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSimpleScaleController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSimpleScaleController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSimpleScaleController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSimpleScaleController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSimpleScaleController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSimpleScaleController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSimpleScaleController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSimpleScaleController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSimpleScaleController* self);
    /* 00F */ void* (*AsNiTriShape)(BSSimpleScaleController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSimpleScaleController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSimpleScaleController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSimpleScaleController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSimpleScaleController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSimpleScaleController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSimpleScaleController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSimpleScaleController* self);
    /* 017 */ NiObject* (*CreateClone)(BSSimpleScaleController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSimpleScaleController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSimpleScaleController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSimpleScaleController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSimpleScaleController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSimpleScaleController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSimpleScaleController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSimpleScaleController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSimpleScaleController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSimpleScaleController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSimpleScaleController* self);
    /* 022 */ void* (*GetGroup)(BSSimpleScaleController* self);
    /* 023 */ void (*SetGroup)(BSSimpleScaleController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSimpleScaleController* self);
    /* 025 */ void (*Start)(BSSimpleScaleController* self, float time);
    /* 026 */ void (*Stop)(BSSimpleScaleController* self);
    /* 027 */ void (*Update)(BSSimpleScaleController* self, void* data);
    /* 028 */ void (*SetTarget)(BSSimpleScaleController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSSimpleScaleController* self);
    /* 02A */ bool (*IsVertexController)(BSSimpleScaleController* self);
    /* 02B */ float (*ComputeScaledTime)(BSSimpleScaleController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSSimpleScaleController* self);
    /* 02D */ bool (*IsStreamable)(BSSimpleScaleController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSSimpleScaleController* self);
};
static_assert(sizeof(BSSimpleScaleController_vtbl) == 0x178, "BSSimpleScaleController vtable");

struct BSSimpleScaleController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSimpleScaleController();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140738560
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140738300
    virtual void Update(void* data) override;           // slot 027  retail: sub_140738460
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_1407384e0

    // flat union member was: const BSSimpleScaleController_vtbl* vtbl;     // classhdr: vtable access

    float scale3D;                            // 48
    float refScale;                           // 4C
    float scaleAnimDuration;                  // 50
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSimpleScaleController* Construct();              // sub_1407383f0
    SKD_METHOD void** DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_140738520
    SKD_METHOD char* Update_140738460();                // sub_140738460
};

static_assert(sizeof(BSSimpleScaleController) == 0x58, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, _refCount) == 0x08, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, unk0C) == 0x0C, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, flags) == 0x10, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, pad12) == 0x12, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, frequency) == 0x14, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, phase) == 0x18, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, loKeyTime) == 0x1C, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, hiKeyTime) == 0x20, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, startTime) == 0x24, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, lastTime) == 0x28, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, weightedLastTime) == 0x2C, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, scaledTime) == 0x30, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, unk34) == 0x34, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, target) == 0x38, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, next) == 0x40, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, scale3D) == 0x48, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, refScale) == 0x4C, "BSSimpleScaleController layout");
static_assert(offsetof(BSSimpleScaleController, scaleAnimDuration) == 0x50, "BSSimpleScaleController layout");
