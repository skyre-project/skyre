// BSDoorHavokController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDoorHavokController/BSDoorHavokController.cpp;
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
struct BSDoorHavokController;

struct Opaque_140737940_initData;  // classhdr: method type
struct BSDoorHavokController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDoorHavokController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSDoorHavokController* self);
    /* 002 */ void* (*GetRTTI)(BSDoorHavokController* self);
    /* 003 */ NiNode* (*AsNode)(BSDoorHavokController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSDoorHavokController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSDoorHavokController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSDoorHavokController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSDoorHavokController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSDoorHavokController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSDoorHavokController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSDoorHavokController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSDoorHavokController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSDoorHavokController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSDoorHavokController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSDoorHavokController* self);
    /* 00F */ void* (*AsNiTriShape)(BSDoorHavokController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSDoorHavokController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSDoorHavokController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSDoorHavokController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSDoorHavokController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSDoorHavokController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSDoorHavokController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSDoorHavokController* self);
    /* 017 */ NiObject* (*CreateClone)(BSDoorHavokController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSDoorHavokController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSDoorHavokController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSDoorHavokController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSDoorHavokController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSDoorHavokController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSDoorHavokController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSDoorHavokController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSDoorHavokController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSDoorHavokController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSDoorHavokController* self);
    /* 022 */ void* (*GetGroup)(BSDoorHavokController* self);
    /* 023 */ void (*SetGroup)(BSDoorHavokController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSDoorHavokController* self);
    /* 025 */ void (*Start)(BSDoorHavokController* self, float time);
    /* 026 */ void (*Stop)(BSDoorHavokController* self);
    /* 027 */ void (*Update)(BSDoorHavokController* self, void* data);
    /* 028 */ void (*SetTarget)(BSDoorHavokController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSDoorHavokController* self);
    /* 02A */ bool (*IsVertexController)(BSDoorHavokController* self);
    /* 02B */ float (*ComputeScaledTime)(BSDoorHavokController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSDoorHavokController* self);
    /* 02D */ bool (*IsStreamable)(BSDoorHavokController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSDoorHavokController* self);
};
static_assert(sizeof(BSDoorHavokController_vtbl) == 0x178, "BSDoorHavokController vtable");

struct TESObjectREFR;  // classhdr: method type
struct BSDoorHavokController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDoorHavokController();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140737f30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140737940
    virtual SKD_METHOD void Update(void* data) override; // slot 027  sub_140737b60
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140737ec0

    // flat union member was: const BSDoorHavokController_vtbl* vtbl;       // classhdr: vtable access

    uint8_t first;                            // 48  std::uint8_t  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    unsigned char _pad_49[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSDoorHavokController* CreateClone(Opaque_140737940_initData* kCloning /* name src: FO4_PDB */); // sub_140737940
    SKD_METHOD BSDoorHavokController* Construct_140737a20();           // sub_140737a20
    SKD_METHOD BSDoorHavokController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140737ef0
    SKD_METHOD unsigned int CopyMembers_1407379f0(BSDoorHavokController* pkDest /* name src: FO4_PDB */, void* kCloning__p); // sub_1407379f0
    static __declspec(noinline) void AttachController(TESObjectREFR* apDoor /* name src: FO4_PDB */); // sub_140737a70
    static SKD_METHOD void* ReenableDoors();            // sub_140737d40
    static SKD_METHOD void ReleaseDoor(TESObjectREFR* apDoor /* name src: FO4_PDB */); // sub_140737dd0
};

static_assert(sizeof(BSDoorHavokController) == 0x50, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, _refCount) == 0x08, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, unk0C) == 0x0C, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, flags) == 0x10, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, pad12) == 0x12, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, frequency) == 0x14, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, phase) == 0x18, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, loKeyTime) == 0x1C, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, hiKeyTime) == 0x20, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, startTime) == 0x24, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, lastTime) == 0x28, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, weightedLastTime) == 0x2C, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, scaledTime) == 0x30, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, unk34) == 0x34, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, target) == 0x38, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, next) == 0x40, "BSDoorHavokController layout");
static_assert(offsetof(BSDoorHavokController, first) == 0x48, "BSDoorHavokController layout");
