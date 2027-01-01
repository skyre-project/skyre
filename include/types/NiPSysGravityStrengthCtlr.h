// NiPSysGravityStrengthCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysGravityStrengthCtlr.cpp;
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
struct NiBlendFloatInterpolator;
struct NiBlendInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiPSysGravityModifier;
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
struct NiPSysGravityStrengthCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysGravityStrengthCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysGravityStrengthCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysGravityStrengthCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysGravityStrengthCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysGravityStrengthCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysGravityStrengthCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysGravityStrengthCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysGravityStrengthCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysGravityStrengthCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysGravityStrengthCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysGravityStrengthCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysGravityStrengthCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysGravityStrengthCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysGravityStrengthCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysGravityStrengthCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysGravityStrengthCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysGravityStrengthCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysGravityStrengthCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysGravityStrengthCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysGravityStrengthCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysGravityStrengthCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysGravityStrengthCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysGravityStrengthCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysGravityStrengthCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysGravityStrengthCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysGravityStrengthCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysGravityStrengthCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysGravityStrengthCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysGravityStrengthCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysGravityStrengthCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysGravityStrengthCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysGravityStrengthCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysGravityStrengthCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysGravityStrengthCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysGravityStrengthCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysGravityStrengthCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysGravityStrengthCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysGravityStrengthCtlr* self);
    /* 025 */ void (*Start)(NiPSysGravityStrengthCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysGravityStrengthCtlr* self);
    /* 027 */ void (*Update)(NiPSysGravityStrengthCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysGravityStrengthCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysGravityStrengthCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysGravityStrengthCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysGravityStrengthCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysGravityStrengthCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysGravityStrengthCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysGravityStrengthCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysGravityStrengthCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysGravityStrengthCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysGravityStrengthCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysGravityStrengthCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysGravityStrengthCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysGravityStrengthCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysGravityStrengthCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysGravityStrengthCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysGravityStrengthCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysGravityStrengthCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysGravityStrengthCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysGravityStrengthCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysGravityStrengthCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysGravityStrengthCtlr_vtbl) == 0x200, "NiPSysGravityStrengthCtlr vtable");

struct NiPSysModifierFloatCtlr;  // classhdr: method type
struct NiPSysGravityStrengthCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysGravityStrengthCtlr();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb1410
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb1020
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb1100
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb1110
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb1120
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb1130
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb1140
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb1260
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb1300
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb1310

    // flat union member was: const NiPSysGravityStrengthCtlr_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPSysGravityStrengthCtlr* CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */);         // sub_140fb1020
    SKD_METHOD NiPSysGravityStrengthCtlr* Construct_140fb1200(const char* name /* src: GUESS (low) */); // sub_140fb1200
    SKD_METHOD NiPSysGravityStrengthCtlr* NiParticle(); // sub_140fb1230
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* targetObj /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb1260
    SKD_METHOD NiPSysGravityStrengthCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fb13d0
    static __declspec(noinline) NiPSysGravityStrengthCtlr* CreateObject(); // sub_140fb1150
    static __declspec(noinline) NiPSysModifierFloatCtlr* Create(); // sub_140fb1320
};

static_assert(sizeof(NiPSysGravityStrengthCtlr) == 0x60, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, _refCount) == 0x08, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, unk0C) == 0x0C, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, flags) == 0x10, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, pad12) == 0x12, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, frequency) == 0x14, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, phase) == 0x18, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, loKeyTime) == 0x1C, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, hiKeyTime) == 0x20, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, startTime) == 0x24, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, lastTime) == 0x28, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, weightedLastTime) == 0x2C, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, scaledTime) == 0x30, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, unk34) == 0x34, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, target) == 0x38, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, next) == 0x40, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, interpolator) == 0x48, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, modifierName) == 0x50, "NiPSysGravityStrengthCtlr layout");
static_assert(offsetof(NiPSysGravityStrengthCtlr, modifier) == 0x58, "NiPSysGravityStrengthCtlr layout");
