// NiPSysFieldAttenuationCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysFieldAttenuationCtlr.cpp;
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
struct NiPSysFieldAttenuationCtlr;

struct NiPSysFieldAttenuationCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysFieldAttenuationCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysFieldAttenuationCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysFieldAttenuationCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysFieldAttenuationCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysFieldAttenuationCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysFieldAttenuationCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysFieldAttenuationCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysFieldAttenuationCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysFieldAttenuationCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysFieldAttenuationCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysFieldAttenuationCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysFieldAttenuationCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysFieldAttenuationCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysFieldAttenuationCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysFieldAttenuationCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysFieldAttenuationCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysFieldAttenuationCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysFieldAttenuationCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysFieldAttenuationCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysFieldAttenuationCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysFieldAttenuationCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysFieldAttenuationCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysFieldAttenuationCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysFieldAttenuationCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysFieldAttenuationCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysFieldAttenuationCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysFieldAttenuationCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysFieldAttenuationCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysFieldAttenuationCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysFieldAttenuationCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysFieldAttenuationCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysFieldAttenuationCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysFieldAttenuationCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysFieldAttenuationCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysFieldAttenuationCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysFieldAttenuationCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysFieldAttenuationCtlr* self);
    /* 025 */ void (*Start)(NiPSysFieldAttenuationCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysFieldAttenuationCtlr* self);
    /* 027 */ void (*Update)(NiPSysFieldAttenuationCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysFieldAttenuationCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysFieldAttenuationCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysFieldAttenuationCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysFieldAttenuationCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysFieldAttenuationCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysFieldAttenuationCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysFieldAttenuationCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysFieldAttenuationCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysFieldAttenuationCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysFieldAttenuationCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysFieldAttenuationCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysFieldAttenuationCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysFieldAttenuationCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysFieldAttenuationCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysFieldAttenuationCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysFieldAttenuationCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysFieldAttenuationCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysFieldAttenuationCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysFieldAttenuationCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysFieldAttenuationCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysFieldAttenuationCtlr_vtbl) == 0x200, "NiPSysFieldAttenuationCtlr vtable");

struct NiPSysFieldAttenuationCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysFieldAttenuationCtlr();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fafbd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140faf7e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140faf8c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140faf8d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140faf8e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140faf8f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140faf900
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fafa20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fafac0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fafad0

    // flat union member was: const NiPSysFieldAttenuationCtlr_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPSysFieldAttenuationCtlr* CreateClone(long long initArg /* src: GUESS (low) */); // sub_140faf7e0
    SKD_METHOD NiPSysFieldAttenuationCtlr* Construct_140faf9c0(const char* name /* src: GUESS (low) */); // sub_140faf9c0
    SKD_METHOD NiPSysFieldAttenuationCtlr* Construct_140faf9f0(); // sub_140faf9f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fafa20
    SKD_METHOD NiPSysFieldAttenuationCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fafb90
    static __declspec(noinline) NiPSysFieldAttenuationCtlr* CreateObject(); // sub_140faf910
    static __declspec(noinline) void* CreateClone_140fafae0();    // sub_140fafae0
};

static_assert(sizeof(NiPSysFieldAttenuationCtlr) == 0x60, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, _refCount) == 0x08, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, unk0C) == 0x0C, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, flags) == 0x10, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, pad12) == 0x12, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, frequency) == 0x14, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, phase) == 0x18, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, loKeyTime) == 0x1C, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, hiKeyTime) == 0x20, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, startTime) == 0x24, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, lastTime) == 0x28, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, weightedLastTime) == 0x2C, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, scaledTime) == 0x30, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, unk34) == 0x34, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, target) == 0x38, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, next) == 0x40, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, interpolator) == 0x48, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, modifierName) == 0x50, "NiPSysFieldAttenuationCtlr layout");
static_assert(offsetof(NiPSysFieldAttenuationCtlr, modifier) == 0x58, "NiPSysFieldAttenuationCtlr layout");
