// NiPSysEmitterInitialRadiusCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterInitialRadiusCtlr.cpp;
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
struct NiPSysEmitterInitialRadiusCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterInitialRadiusCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterInitialRadiusCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterInitialRadiusCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterInitialRadiusCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterInitialRadiusCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterInitialRadiusCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterInitialRadiusCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterInitialRadiusCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterInitialRadiusCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterInitialRadiusCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterInitialRadiusCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterInitialRadiusCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterInitialRadiusCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterInitialRadiusCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterInitialRadiusCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterInitialRadiusCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterInitialRadiusCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterInitialRadiusCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterInitialRadiusCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterInitialRadiusCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterInitialRadiusCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterInitialRadiusCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterInitialRadiusCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterInitialRadiusCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterInitialRadiusCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterInitialRadiusCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterInitialRadiusCtlr_vtbl) == 0x200, "NiPSysEmitterInitialRadiusCtlr vtable");

struct NiPSysEmitterInitialRadiusCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterInitialRadiusCtlr();   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fae7d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fae3e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fae4c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fae4d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fae4e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fae4f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fae500
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fae620
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fae6c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fae6d0

    // flat union member was: const NiPSysEmitterInitialRadiusCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* cloning /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fae3e0
    SKD_METHOD NiPSysEmitterInitialRadiusCtlr* Construct_140fae5c0(const char* name /* src: GUESS (medium) */); // sub_140fae5c0
    SKD_METHOD NiPSysEmitterInitialRadiusCtlr* Construct_140fae5f0(); // sub_140fae5f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fae620
    SKD_METHOD NiPSysEmitterInitialRadiusCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fae790
    static __declspec(noinline) NiPSysEmitterInitialRadiusCtlr* CreateObject(); // sub_140fae510
    static __declspec(noinline) NiPSysEmitterInitialRadiusCtlr* Create(); // sub_140fae6e0
};

static_assert(sizeof(NiPSysEmitterInitialRadiusCtlr) == 0x60, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, _refCount) == 0x08, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, unk0C) == 0x0C, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, flags) == 0x10, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, pad12) == 0x12, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, frequency) == 0x14, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, phase) == 0x18, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, loKeyTime) == 0x1C, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, hiKeyTime) == 0x20, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, startTime) == 0x24, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, lastTime) == 0x28, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, scaledTime) == 0x30, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, unk34) == 0x34, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, target) == 0x38, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, next) == 0x40, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, interpolator) == 0x48, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, modifierName) == 0x50, "NiPSysEmitterInitialRadiusCtlr layout");
static_assert(offsetof(NiPSysEmitterInitialRadiusCtlr, modifier) == 0x58, "NiPSysEmitterInitialRadiusCtlr layout");
