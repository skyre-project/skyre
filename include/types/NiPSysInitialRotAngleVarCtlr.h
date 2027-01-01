// NiPSysInitialRotAngleVarCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysInitialRotAngleVarCtlr.cpp;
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
struct NiPSysInitialRotAngleVarCtlr;

struct NiPSysInitialRotAngleVarCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysInitialRotAngleVarCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysInitialRotAngleVarCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysInitialRotAngleVarCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysInitialRotAngleVarCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysInitialRotAngleVarCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysInitialRotAngleVarCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysInitialRotAngleVarCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysInitialRotAngleVarCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysInitialRotAngleVarCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysInitialRotAngleVarCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysInitialRotAngleVarCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysInitialRotAngleVarCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysInitialRotAngleVarCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysInitialRotAngleVarCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysInitialRotAngleVarCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysInitialRotAngleVarCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysInitialRotAngleVarCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysInitialRotAngleVarCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysInitialRotAngleVarCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysInitialRotAngleVarCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysInitialRotAngleVarCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysInitialRotAngleVarCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysInitialRotAngleVarCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysInitialRotAngleVarCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysInitialRotAngleVarCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysInitialRotAngleVarCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysInitialRotAngleVarCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysInitialRotAngleVarCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysInitialRotAngleVarCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysInitialRotAngleVarCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysInitialRotAngleVarCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysInitialRotAngleVarCtlr* self);
    /* 025 */ void (*Start)(NiPSysInitialRotAngleVarCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysInitialRotAngleVarCtlr* self);
    /* 027 */ void (*Update)(NiPSysInitialRotAngleVarCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysInitialRotAngleVarCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysInitialRotAngleVarCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysInitialRotAngleVarCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysInitialRotAngleVarCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysInitialRotAngleVarCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysInitialRotAngleVarCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysInitialRotAngleVarCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysInitialRotAngleVarCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysInitialRotAngleVarCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysInitialRotAngleVarCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysInitialRotAngleVarCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysInitialRotAngleVarCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysInitialRotAngleVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysInitialRotAngleVarCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysInitialRotAngleVarCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysInitialRotAngleVarCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysInitialRotAngleVarCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysInitialRotAngleVarCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysInitialRotAngleVarCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysInitialRotAngleVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysInitialRotAngleVarCtlr_vtbl) == 0x200, "NiPSysInitialRotAngleVarCtlr vtable");

struct NiPSysInitialRotAngleVarCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysInitialRotAngleVarCtlr();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb23d0
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (low) */) override; // slot 017  sub_140fb1fe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb20c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb20d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb20e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb20f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb2100
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb2220
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb22c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb22d0

    // flat union member was: const NiPSysInitialRotAngleVarCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysInitialRotAngleVarCtlr* NiPSysModifierFloatScalarCtlr(const char* name /* src: GUESS (medium) */); // sub_140fb21c0
    SKD_METHOD NiPSysInitialRotAngleVarCtlr* Construct_140fb21f0(); // sub_140fb21f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb2220
    SKD_METHOD NiPSysInitialRotAngleVarCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fb2390
    static __declspec(noinline) void** CreateObject();            // sub_140fb2110
    static __declspec(noinline) NiPSysInitialRotAngleVarCtlr* Create(); // sub_140fb22e0
};

static_assert(sizeof(NiPSysInitialRotAngleVarCtlr) == 0x60, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, _refCount) == 0x08, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, unk0C) == 0x0C, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, flags) == 0x10, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, pad12) == 0x12, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, frequency) == 0x14, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, phase) == 0x18, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, loKeyTime) == 0x1C, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, hiKeyTime) == 0x20, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, startTime) == 0x24, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, lastTime) == 0x28, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, weightedLastTime) == 0x2C, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, scaledTime) == 0x30, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, unk34) == 0x34, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, target) == 0x38, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, next) == 0x40, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, interpolator) == 0x48, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, modifierName) == 0x50, "NiPSysInitialRotAngleVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleVarCtlr, modifier) == 0x58, "NiPSysInitialRotAngleVarCtlr layout");
