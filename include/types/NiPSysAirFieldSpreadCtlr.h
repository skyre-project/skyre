// NiPSysAirFieldSpreadCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysAirFieldSpreadCtlr.cpp;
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
struct NiPSysAirFieldSpreadCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysAirFieldSpreadCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysAirFieldSpreadCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysAirFieldSpreadCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysAirFieldSpreadCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysAirFieldSpreadCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysAirFieldSpreadCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysAirFieldSpreadCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysAirFieldSpreadCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysAirFieldSpreadCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysAirFieldSpreadCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysAirFieldSpreadCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysAirFieldSpreadCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysAirFieldSpreadCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysAirFieldSpreadCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysAirFieldSpreadCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysAirFieldSpreadCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysAirFieldSpreadCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysAirFieldSpreadCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysAirFieldSpreadCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysAirFieldSpreadCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysAirFieldSpreadCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysAirFieldSpreadCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysAirFieldSpreadCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysAirFieldSpreadCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysAirFieldSpreadCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysAirFieldSpreadCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysAirFieldSpreadCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysAirFieldSpreadCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysAirFieldSpreadCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysAirFieldSpreadCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysAirFieldSpreadCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysAirFieldSpreadCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysAirFieldSpreadCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysAirFieldSpreadCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysAirFieldSpreadCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysAirFieldSpreadCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysAirFieldSpreadCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysAirFieldSpreadCtlr* self);
    /* 025 */ void (*Start)(NiPSysAirFieldSpreadCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysAirFieldSpreadCtlr* self);
    /* 027 */ void (*Update)(NiPSysAirFieldSpreadCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysAirFieldSpreadCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysAirFieldSpreadCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysAirFieldSpreadCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysAirFieldSpreadCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysAirFieldSpreadCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysAirFieldSpreadCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysAirFieldSpreadCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysAirFieldSpreadCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysAirFieldSpreadCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysAirFieldSpreadCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysAirFieldSpreadCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysAirFieldSpreadCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysAirFieldSpreadCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysAirFieldSpreadCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysAirFieldSpreadCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysAirFieldSpreadCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysAirFieldSpreadCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysAirFieldSpreadCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysAirFieldSpreadCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysAirFieldSpreadCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysAirFieldSpreadCtlr_vtbl) == 0x200, "NiPSysAirFieldSpreadCtlr vtable");

struct NiPSysAirFieldSpreadCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysAirFieldSpreadCtlr();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa63d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa5fb0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fa6090
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa60a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa60b0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fa60c0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fa60d0
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fa61f0
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fa6290
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fa62b0

    // flat union member was: const NiPSysAirFieldSpreadCtlr_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fa5fb0
    SKD_METHOD NiPSysAirFieldSpreadCtlr* NiPSysFloatCtlrDerived(const char* initArg /* src: GUESS (low) */); // sub_140fa6190
    SKD_METHOD NiPSysAirFieldSpreadCtlr* Construct_140fa61c0(); // sub_140fa61c0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fa61f0
    SKD_METHOD NiPSysAirFieldSpreadCtlr* DeletingDtor(unsigned int f);       // sub_140fa6390
    static __declspec(noinline) NiPSysAirFieldSpreadCtlr* CreateObject(); // sub_140fa60e0
    SKD_METHOD void SetTargetFloatValue_140fa62b0(float value); // sub_140fa62b0
    static __declspec(noinline) NiPSysAirFieldSpreadCtlr* CreateObject_140fa62e0(); // sub_140fa62e0
};

static_assert(sizeof(NiPSysAirFieldSpreadCtlr) == 0x60, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, _refCount) == 0x08, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, unk0C) == 0x0C, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, flags) == 0x10, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, pad12) == 0x12, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, frequency) == 0x14, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, phase) == 0x18, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, loKeyTime) == 0x1C, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, hiKeyTime) == 0x20, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, startTime) == 0x24, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, lastTime) == 0x28, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, weightedLastTime) == 0x2C, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, scaledTime) == 0x30, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, unk34) == 0x34, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, target) == 0x38, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, next) == 0x40, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, interpolator) == 0x48, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, modifierName) == 0x50, "NiPSysAirFieldSpreadCtlr layout");
static_assert(offsetof(NiPSysAirFieldSpreadCtlr, modifier) == 0x58, "NiPSysAirFieldSpreadCtlr layout");
