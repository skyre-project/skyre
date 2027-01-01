// NiPSysAirFieldInheritVelocityCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysAirFieldInheritVelocityCtlr.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifierFloatCtlr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifierFloatCtlr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifierFloatCtlr.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBlendInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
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
struct NiPSysAirFieldInheritVelocityCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysAirFieldInheritVelocityCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysAirFieldInheritVelocityCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysAirFieldInheritVelocityCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysAirFieldInheritVelocityCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysAirFieldInheritVelocityCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysAirFieldInheritVelocityCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysAirFieldInheritVelocityCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysAirFieldInheritVelocityCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysAirFieldInheritVelocityCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysAirFieldInheritVelocityCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysAirFieldInheritVelocityCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 025 */ void (*Start)(NiPSysAirFieldInheritVelocityCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 027 */ void (*Update)(NiPSysAirFieldInheritVelocityCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysAirFieldInheritVelocityCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysAirFieldInheritVelocityCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysAirFieldInheritVelocityCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysAirFieldInheritVelocityCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysAirFieldInheritVelocityCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysAirFieldInheritVelocityCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysAirFieldInheritVelocityCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysAirFieldInheritVelocityCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysAirFieldInheritVelocityCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysAirFieldInheritVelocityCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysAirFieldInheritVelocityCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysAirFieldInheritVelocityCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysAirFieldInheritVelocityCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysAirFieldInheritVelocityCtlr_vtbl) == 0x200, "NiPSysAirFieldInheritVelocityCtlr vtable");

struct NiPSysAirFieldInheritVelocityCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysAirFieldInheritVelocityCtlr(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa4990
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa4590
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fa4670
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa4680
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa4690
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fa46a0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fa46b0
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fa47d0
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fa4870
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fa4880

    // flat union member was: const NiPSysAirFieldInheritVelocityCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */);               // sub_140fa4590
    SKD_METHOD NiPSysAirFieldInheritVelocityCtlr* Construct_140fa4770(const char* name /* src: GUESS (low) */); // sub_140fa4770
    SKD_METHOD NiPSysAirFieldInheritVelocityCtlr* Construct_140fa47a0(); // sub_140fa47a0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* candidate /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fa47d0
    SKD_METHOD NiPSysAirFieldInheritVelocityCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fa4950
    static __declspec(noinline) NiPSysAirFieldInheritVelocityCtlr* CreateObject(); // sub_140fa46c0
    SKD_METHOD void SetTargetFloatValue_140fa4880(float value); // sub_140fa4880
    static __declspec(noinline) NiPSysAirFieldInheritVelocityCtlr* Create(); // sub_140fa48a0
};

static_assert(sizeof(NiPSysAirFieldInheritVelocityCtlr) == 0x60, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, _refCount) == 0x08, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, unk0C) == 0x0C, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, flags) == 0x10, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, pad12) == 0x12, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, frequency) == 0x14, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, phase) == 0x18, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, loKeyTime) == 0x1C, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, hiKeyTime) == 0x20, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, startTime) == 0x24, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, lastTime) == 0x28, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, weightedLastTime) == 0x2C, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, scaledTime) == 0x30, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, unk34) == 0x34, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, target) == 0x38, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, next) == 0x40, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, interpolator) == 0x48, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, modifierName) == 0x50, "NiPSysAirFieldInheritVelocityCtlr layout");
static_assert(offsetof(NiPSysAirFieldInheritVelocityCtlr, modifier) == 0x58, "NiPSysAirFieldInheritVelocityCtlr layout");
