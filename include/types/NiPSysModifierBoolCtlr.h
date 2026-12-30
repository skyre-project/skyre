// NiPSysModifierBoolCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysModifierBoolCtlr/NiPSysModifierBoolCtlr.cpp;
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
struct NiBlendInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiPSysDragModifier;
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
struct NiPSysModifierBoolCtlr;

struct NiBoolTimelineInterpolator;  // classhdr: method type
struct NiPSysModifierBoolCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysModifierBoolCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysModifierBoolCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysModifierBoolCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysModifierBoolCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysModifierBoolCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysModifierBoolCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysModifierBoolCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysModifierBoolCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysModifierBoolCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysModifierBoolCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysModifierBoolCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysModifierBoolCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysModifierBoolCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysModifierBoolCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysModifierBoolCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysModifierBoolCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysModifierBoolCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysModifierBoolCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysModifierBoolCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysModifierBoolCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysModifierBoolCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysModifierBoolCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysModifierBoolCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysModifierBoolCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysModifierBoolCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysModifierBoolCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysModifierBoolCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysModifierBoolCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysModifierBoolCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysModifierBoolCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysModifierBoolCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysModifierBoolCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysModifierBoolCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysModifierBoolCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysModifierBoolCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysModifierBoolCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysModifierBoolCtlr* self);
    /* 025 */ void (*Start)(NiPSysModifierBoolCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysModifierBoolCtlr* self);
    /* 027 */ void (*Update)(NiPSysModifierBoolCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysModifierBoolCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysModifierBoolCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysModifierBoolCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysModifierBoolCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysModifierBoolCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysModifierBoolCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysModifierBoolCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysModifierBoolCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysModifierBoolCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysModifierBoolCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysModifierBoolCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysModifierBoolCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysModifierBoolCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysModifierBoolCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysModifierBoolCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysModifierBoolCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysModifierBoolCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysModifierBoolCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysModifierBoolCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysModifierBoolCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetBoolValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetBoolValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysModifierBoolCtlr_vtbl) == 0x200, "NiPSysModifierBoolCtlr vtable");

struct NiPSysModifierBoolCtlr : public NiPSysModifierCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysModifierBoolCtlr();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc1ad0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fc1650
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fc1690
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fc1760
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fc1770
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fc1780
    virtual void Update(void* data) override;           // slot 027  retail: sub_140fc1790
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140fc1870
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* obj /* src: GUESS (low) */, uint16_t index) override; // slot 038  sub_140fc18f0
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...) override; // slot 039  sub_140fc1980
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140fc1a80
    virtual void GetTargetBoolValue();                  // slot 03E  signature unknown
    virtual void SetTargetBoolValue();                  // slot 03F  signature unknown

    // flat union member was: const NiPSysModifierBoolCtlr_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBoolTimelineInterpolator* LinkObject_140fc1690(NiStream* stream /* src: GUESS (medium) */); // sub_140fc1690
    SKD_METHOD char Update(float* time /* src: GUESS (medium) */);           // sub_140fc1790
    SKD_METHOD __int64 CreatePoseInterpolator();           // sub_140fc1870
    SKD_METHOD NiPSysModifierBoolCtlr* Construct_140fc1a00(const char* str /* src: GUESS (medium) */); // sub_140fc1a00
    SKD_METHOD NiPSysModifierBoolCtlr* Construct_140fc1a50(); // sub_140fc1a50
    SKD_METHOD NiPSysModifierBoolCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fc1a90
    SKD_METHOD void* CopyMembers_140fc1640(void* b, void* c); // sub_140fc1640
};

static_assert(sizeof(NiPSysModifierBoolCtlr) == 0x60, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, _refCount) == 0x08, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, unk0C) == 0x0C, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, flags) == 0x10, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, pad12) == 0x12, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, frequency) == 0x14, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, phase) == 0x18, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, loKeyTime) == 0x1C, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, hiKeyTime) == 0x20, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, startTime) == 0x24, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, lastTime) == 0x28, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, weightedLastTime) == 0x2C, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, scaledTime) == 0x30, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, unk34) == 0x34, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, target) == 0x38, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, next) == 0x40, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, interpolator) == 0x48, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, modifierName) == 0x50, "NiPSysModifierBoolCtlr layout");
static_assert(offsetof(NiPSysModifierBoolCtlr, modifier) == 0x58, "NiPSysModifierBoolCtlr layout");
