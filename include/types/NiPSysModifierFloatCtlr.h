// NiPSysModifierFloatCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysModifierFloatCtlr/NiPSysModifierFloatCtlr.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifierCtlr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifierCtlr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifierCtlr.h"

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
struct NiPSysModifier;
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
struct NiPSysModifierFloatCtlr;

struct NiFloatInterpolator;  // classhdr: method type
struct NiPSysModifierFloatCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysModifierFloatCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysModifierFloatCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysModifierFloatCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysModifierFloatCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysModifierFloatCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysModifierFloatCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysModifierFloatCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysModifierFloatCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysModifierFloatCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysModifierFloatCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysModifierFloatCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysModifierFloatCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysModifierFloatCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysModifierFloatCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysModifierFloatCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysModifierFloatCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysModifierFloatCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysModifierFloatCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysModifierFloatCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysModifierFloatCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysModifierFloatCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysModifierFloatCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysModifierFloatCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysModifierFloatCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysModifierFloatCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysModifierFloatCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysModifierFloatCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysModifierFloatCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysModifierFloatCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysModifierFloatCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysModifierFloatCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysModifierFloatCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysModifierFloatCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysModifierFloatCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysModifierFloatCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysModifierFloatCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysModifierFloatCtlr* self);
    /* 025 */ void (*Start)(NiPSysModifierFloatCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysModifierFloatCtlr* self);
    /* 027 */ void (*Update)(NiPSysModifierFloatCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysModifierFloatCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysModifierFloatCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysModifierFloatCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysModifierFloatCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysModifierFloatCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysModifierFloatCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysModifierFloatCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysModifierFloatCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysModifierFloatCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysModifierFloatCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysModifierFloatCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysModifierFloatCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysModifierFloatCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysModifierFloatCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysModifierFloatCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysModifierFloatCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysModifierFloatCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysModifierFloatCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysModifierFloatCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysModifierFloatCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysModifierFloatCtlr_vtbl) == 0x200, "NiPSysModifierFloatCtlr vtable");

struct NiPSysModifierFloatCtlr : public NiPSysModifierCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysModifierFloatCtlr();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc0db0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fc0930
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fc0970
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fc0a40
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fc0a50
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fc0a60
    virtual void Update(void* data) override;           // slot 027  retail: sub_140fc0a70
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140fc0b50
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140fc0bd0
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize) override; // slot 039  retail: sub_140fc0c60
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140fc0d60
    virtual void GetTargetFloatValue();                 // slot 03E  signature unknown
    virtual void SetTargetFloatValue();                 // slot 03F  signature unknown

    // flat union member was: const NiPSysModifierFloatCtlr_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* LoadBinary_140fc0930(NiStream* stream /* src: GUESS (high) */); // sub_140fc0930
    SKD_METHOD NiFloatInterpolator* LinkObject_140fc0970(NiStream* stream /* src: GUESS (medium) */); // sub_140fc0970
    SKD_METHOD char Update(float* time /* src: GUESS (medium) */);           // sub_140fc0a70
    __declspec(noinline) long long CreatePoseInterpolator();           // sub_140fc0b50
    SKD_METHOD void* SynchronizePoseInterpolator(void* object /* src: GUESS (low) */);           // sub_140fc0bd0
    __declspec(noinline) long long CreateBlendInterpolator(void* indexArg /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, void* unusedArg4 /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...);           // sub_140fc0c60
    SKD_METHOD NiPSysModifierFloatCtlr* ctor(const char* str /* src: GUESS (high) */); // sub_140fc0ce0
    SKD_METHOD NiPSysModifierFloatCtlr* Construct();    // sub_140fc0d30
    SKD_METHOD NiPSysModifierFloatCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fc0d70
};

static_assert(sizeof(NiPSysModifierFloatCtlr) == 0x60, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, _refCount) == 0x08, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, unk0C) == 0x0C, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, flags) == 0x10, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, pad12) == 0x12, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, frequency) == 0x14, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, phase) == 0x18, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, loKeyTime) == 0x1C, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, hiKeyTime) == 0x20, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, startTime) == 0x24, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, lastTime) == 0x28, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, weightedLastTime) == 0x2C, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, scaledTime) == 0x30, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, unk34) == 0x34, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, target) == 0x38, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, next) == 0x40, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, interpolator) == 0x48, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, modifierName) == 0x50, "NiPSysModifierFloatCtlr layout");
static_assert(offsetof(NiPSysModifierFloatCtlr, modifier) == 0x58, "NiPSysModifierFloatCtlr layout");
