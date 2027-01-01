// NiPSysAirFieldAirFrictionCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysAirFieldAirFrictionCtlr.cpp;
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
struct NiPSysAirFieldAirFrictionCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysAirFieldAirFrictionCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysAirFieldAirFrictionCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysAirFieldAirFrictionCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysAirFieldAirFrictionCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysAirFieldAirFrictionCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysAirFieldAirFrictionCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysAirFieldAirFrictionCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysAirFieldAirFrictionCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysAirFieldAirFrictionCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysAirFieldAirFrictionCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysAirFieldAirFrictionCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 025 */ void (*Start)(NiPSysAirFieldAirFrictionCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 027 */ void (*Update)(NiPSysAirFieldAirFrictionCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysAirFieldAirFrictionCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysAirFieldAirFrictionCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysAirFieldAirFrictionCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysAirFieldAirFrictionCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysAirFieldAirFrictionCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysAirFieldAirFrictionCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysAirFieldAirFrictionCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysAirFieldAirFrictionCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysAirFieldAirFrictionCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysAirFieldAirFrictionCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysAirFieldAirFrictionCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysAirFieldAirFrictionCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysAirFieldAirFrictionCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysAirFieldAirFrictionCtlr_vtbl) == 0x200, "NiPSysAirFieldAirFrictionCtlr vtable");

struct NiPSysAirFieldAirFrictionCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysAirFieldAirFrictionCtlr();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa4580
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa4180
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fa4260
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa4270
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa4280
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fa4290
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fa42a0
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fa43c0
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fa4460
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fa4470

    // flat union member was: const NiPSysAirFieldAirFrictionCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* kCloning /* src: FO4_PDB */ /* name src: FO4_PDB */ /* src: GUESS (low) */);               // sub_140fa4180
    SKD_METHOD NiPSysAirFieldAirFrictionCtlr* Construct_140fa4360(const char* name /* src: GUESS (low) */); // sub_140fa4360
    SKD_METHOD NiPSysAirFieldAirFrictionCtlr* Construct_140fa4390(); // sub_140fa4390
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fa43c0
    SKD_METHOD NiPSysAirFieldAirFrictionCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fa4540
    static __declspec(noinline) NiPSysAirFieldAirFrictionCtlr* CreateObject(); // sub_140fa42b0
    SKD_METHOD void SetTargetFloatValue_140fa4470(float friction /* src: GUESS (medium) */); // sub_140fa4470
    static __declspec(noinline) void** Create();                  // sub_140fa4490
};

static_assert(sizeof(NiPSysAirFieldAirFrictionCtlr) == 0x60, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, _refCount) == 0x08, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, unk0C) == 0x0C, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, flags) == 0x10, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, pad12) == 0x12, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, frequency) == 0x14, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, phase) == 0x18, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, loKeyTime) == 0x1C, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, hiKeyTime) == 0x20, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, startTime) == 0x24, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, lastTime) == 0x28, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, weightedLastTime) == 0x2C, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, scaledTime) == 0x30, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, unk34) == 0x34, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, target) == 0x38, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, next) == 0x40, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, interpolator) == 0x48, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, modifierName) == 0x50, "NiPSysAirFieldAirFrictionCtlr layout");
static_assert(offsetof(NiPSysAirFieldAirFrictionCtlr, modifier) == 0x58, "NiPSysAirFieldAirFrictionCtlr layout");
