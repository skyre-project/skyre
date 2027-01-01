// NiPSysFieldMagnitudeCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysFieldMagnitudeCtlr.cpp;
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
struct NiPSysFieldMagnitudeCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysFieldMagnitudeCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysFieldMagnitudeCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysFieldMagnitudeCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysFieldMagnitudeCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysFieldMagnitudeCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysFieldMagnitudeCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysFieldMagnitudeCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysFieldMagnitudeCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysFieldMagnitudeCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysFieldMagnitudeCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysFieldMagnitudeCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysFieldMagnitudeCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysFieldMagnitudeCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysFieldMagnitudeCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysFieldMagnitudeCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysFieldMagnitudeCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysFieldMagnitudeCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysFieldMagnitudeCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysFieldMagnitudeCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysFieldMagnitudeCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysFieldMagnitudeCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysFieldMagnitudeCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysFieldMagnitudeCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysFieldMagnitudeCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysFieldMagnitudeCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysFieldMagnitudeCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysFieldMagnitudeCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysFieldMagnitudeCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysFieldMagnitudeCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysFieldMagnitudeCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysFieldMagnitudeCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysFieldMagnitudeCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysFieldMagnitudeCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysFieldMagnitudeCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysFieldMagnitudeCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysFieldMagnitudeCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysFieldMagnitudeCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysFieldMagnitudeCtlr* self);
    /* 025 */ void (*Start)(NiPSysFieldMagnitudeCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysFieldMagnitudeCtlr* self);
    /* 027 */ void (*Update)(NiPSysFieldMagnitudeCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysFieldMagnitudeCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysFieldMagnitudeCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysFieldMagnitudeCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysFieldMagnitudeCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysFieldMagnitudeCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysFieldMagnitudeCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysFieldMagnitudeCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysFieldMagnitudeCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysFieldMagnitudeCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysFieldMagnitudeCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysFieldMagnitudeCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysFieldMagnitudeCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysFieldMagnitudeCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysFieldMagnitudeCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysFieldMagnitudeCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysFieldMagnitudeCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysFieldMagnitudeCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysFieldMagnitudeCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysFieldMagnitudeCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysFieldMagnitudeCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysFieldMagnitudeCtlr_vtbl) == 0x200, "NiPSysFieldMagnitudeCtlr vtable");

struct NiPSysFieldMagnitudeCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysFieldMagnitudeCtlr();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faffd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fafbe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fafcc0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fafcd0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fafce0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fafcf0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fafd00
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fafe20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fafec0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fafed0

    // flat union member was: const NiPSysFieldMagnitudeCtlr_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fafbe0
    SKD_METHOD NiPSysFieldMagnitudeCtlr* Construct_140fafdc0(const char* name /* src: GUESS (low) */); // sub_140fafdc0
    SKD_METHOD NiPSysFieldMagnitudeCtlr* NiParticle();  // sub_140fafdf0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fafe20
    SKD_METHOD NiPSysFieldMagnitudeCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140faff90
    static __declspec(noinline) void** CreateObject();            // sub_140fafd10
    static __declspec(noinline) NiPSysFieldMagnitudeCtlr* CreateInstance(); // sub_140fafee0
};

static_assert(sizeof(NiPSysFieldMagnitudeCtlr) == 0x60, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, _refCount) == 0x08, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, unk0C) == 0x0C, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, flags) == 0x10, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, pad12) == 0x12, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, frequency) == 0x14, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, phase) == 0x18, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, loKeyTime) == 0x1C, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, hiKeyTime) == 0x20, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, startTime) == 0x24, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, lastTime) == 0x28, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, weightedLastTime) == 0x2C, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, scaledTime) == 0x30, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, unk34) == 0x34, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, target) == 0x38, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, next) == 0x40, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, interpolator) == 0x48, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, modifierName) == 0x50, "NiPSysFieldMagnitudeCtlr layout");
static_assert(offsetof(NiPSysFieldMagnitudeCtlr, modifier) == 0x58, "NiPSysFieldMagnitudeCtlr layout");
