// NiPSysEmitterPlanarAngleVarCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterPlanarAngleVarCtlr.cpp;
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
struct NiPSysEmitterPlanarAngleVarCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterPlanarAngleVarCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterPlanarAngleVarCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterPlanarAngleVarCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterPlanarAngleVarCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterPlanarAngleVarCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterPlanarAngleVarCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterPlanarAngleVarCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterPlanarAngleVarCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterPlanarAngleVarCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterPlanarAngleVarCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterPlanarAngleVarCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterPlanarAngleVarCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterPlanarAngleVarCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterPlanarAngleVarCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterPlanarAngleVarCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterPlanarAngleVarCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterPlanarAngleVarCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterPlanarAngleVarCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterPlanarAngleVarCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterPlanarAngleVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterPlanarAngleVarCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterPlanarAngleVarCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterPlanarAngleVarCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterPlanarAngleVarCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterPlanarAngleVarCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterPlanarAngleVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterPlanarAngleVarCtlr_vtbl) == 0x200, "NiPSysEmitterPlanarAngleVarCtlr vtable");

struct NiPSysEmitterPlanarAngleVarCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterPlanarAngleVarCtlr();  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faf3d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140faefe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140faf0c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140faf0d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140faf0e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140faf0f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140faf100
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140faf220
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140faf2c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140faf2d0

    // flat union member was: const NiPSysEmitterPlanarAngleVarCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140faefe0
    SKD_METHOD NiPSysEmitterPlanarAngleVarCtlr* Construct_140faf1c0(const char* name /* src: GUESS (medium) */); // sub_140faf1c0
    SKD_METHOD NiPSysEmitterPlanarAngleVarCtlr* Construct_140faf1f0(); // sub_140faf1f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140faf220
    SKD_METHOD NiPSysEmitterPlanarAngleVarCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140faf390
    static __declspec(noinline) NiPSysEmitterPlanarAngleVarCtlr* CreateObject(); // sub_140faf110
};

static_assert(sizeof(NiPSysEmitterPlanarAngleVarCtlr) == 0x60, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, _refCount) == 0x08, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, unk0C) == 0x0C, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, flags) == 0x10, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, pad12) == 0x12, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, frequency) == 0x14, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, phase) == 0x18, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, loKeyTime) == 0x1C, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, hiKeyTime) == 0x20, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, startTime) == 0x24, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, lastTime) == 0x28, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, scaledTime) == 0x30, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, unk34) == 0x34, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, target) == 0x38, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, next) == 0x40, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, interpolator) == 0x48, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, modifierName) == 0x50, "NiPSysEmitterPlanarAngleVarCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleVarCtlr, modifier) == 0x58, "NiPSysEmitterPlanarAngleVarCtlr layout");
