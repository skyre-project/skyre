// NiPSysInitialRotSpeedVarCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysInitialRotSpeedVarCtlr.cpp;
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
struct NiPSysInitialRotSpeedVarCtlr;

struct NiPSysInitialRotSpeedVarCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysInitialRotSpeedVarCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysInitialRotSpeedVarCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysInitialRotSpeedVarCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysInitialRotSpeedVarCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysInitialRotSpeedVarCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysInitialRotSpeedVarCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysInitialRotSpeedVarCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysInitialRotSpeedVarCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysInitialRotSpeedVarCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysInitialRotSpeedVarCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 025 */ void (*Start)(NiPSysInitialRotSpeedVarCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 027 */ void (*Update)(NiPSysInitialRotSpeedVarCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysInitialRotSpeedVarCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysInitialRotSpeedVarCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysInitialRotSpeedVarCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysInitialRotSpeedVarCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysInitialRotSpeedVarCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysInitialRotSpeedVarCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysInitialRotSpeedVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysInitialRotSpeedVarCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysInitialRotSpeedVarCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysInitialRotSpeedVarCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysInitialRotSpeedVarCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysInitialRotSpeedVarCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysInitialRotSpeedVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysInitialRotSpeedVarCtlr_vtbl) == 0x200, "NiPSysInitialRotSpeedVarCtlr vtable");

struct NiPSysInitialRotSpeedVarCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysInitialRotSpeedVarCtlr();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb2bd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb27e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb28c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb28d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb28e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb28f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb2900
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb2a20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb2ac0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb2ad0

    // flat union member was: const NiPSysInitialRotSpeedVarCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(long long ctx /* src: GUESS (low) */);   // sub_140fb27e0
    SKD_METHOD NiPSysInitialRotSpeedVarCtlr* Construct_140fb29c0(const char* name /* src: GUESS (low) */); // sub_140fb29c0
    SKD_METHOD NiPSysInitialRotSpeedVarCtlr* Construct_140fb29f0(); // sub_140fb29f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb2a20
    SKD_METHOD NiPSysInitialRotSpeedVarCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fb2b90
    static __declspec(noinline) NiPSysInitialRotSpeedVarCtlr* CreateObject(); // sub_140fb2910
    static __declspec(noinline) NiPSysInitialRotSpeedVarCtlr* Create(); // sub_140fb2ae0
};

static_assert(sizeof(NiPSysInitialRotSpeedVarCtlr) == 0x60, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, _refCount) == 0x08, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, unk0C) == 0x0C, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, flags) == 0x10, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, pad12) == 0x12, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, frequency) == 0x14, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, phase) == 0x18, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, loKeyTime) == 0x1C, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, hiKeyTime) == 0x20, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, startTime) == 0x24, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, lastTime) == 0x28, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, weightedLastTime) == 0x2C, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, scaledTime) == 0x30, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, unk34) == 0x34, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, target) == 0x38, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, next) == 0x40, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, interpolator) == 0x48, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, modifierName) == 0x50, "NiPSysInitialRotSpeedVarCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedVarCtlr, modifier) == 0x58, "NiPSysInitialRotSpeedVarCtlr layout");
