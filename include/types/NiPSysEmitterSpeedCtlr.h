// NiPSysEmitterSpeedCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterSpeedCtlr.cpp;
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
struct NiPSysVolumeEmitter;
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
struct NiPSysEmitterSpeedCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterSpeedCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterSpeedCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterSpeedCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterSpeedCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterSpeedCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterSpeedCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterSpeedCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterSpeedCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterSpeedCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterSpeedCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterSpeedCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterSpeedCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterSpeedCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterSpeedCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterSpeedCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterSpeedCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterSpeedCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterSpeedCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterSpeedCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterSpeedCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterSpeedCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterSpeedCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterSpeedCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterSpeedCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterSpeedCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterSpeedCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterSpeedCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterSpeedCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterSpeedCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterSpeedCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterSpeedCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterSpeedCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterSpeedCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterSpeedCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterSpeedCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterSpeedCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterSpeedCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterSpeedCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterSpeedCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterSpeedCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterSpeedCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterSpeedCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterSpeedCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterSpeedCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterSpeedCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterSpeedCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterSpeedCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterSpeedCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterSpeedCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterSpeedCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterSpeedCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterSpeedCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterSpeedCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterSpeedCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterSpeedCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterSpeedCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterSpeedCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterSpeedCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterSpeedCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterSpeedCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterSpeedCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterSpeedCtlr_vtbl) == 0x200, "NiPSysEmitterSpeedCtlr vtable");

struct NiPSysEmitterSpeedCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterSpeedCtlr();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faf7d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140faf3e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140faf4c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140faf4d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140faf4e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140faf4f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140faf500
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140faf620
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140faf6c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140faf6d0

    // flat union member was: const NiPSysEmitterSpeedCtlr_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* cloning /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140faf3e0
    SKD_METHOD NiPSysEmitterSpeedCtlr* Construct_140faf5c0(const char* name /* src: GUESS (low) */); // sub_140faf5c0
    SKD_METHOD NiPSysEmitterSpeedCtlr* Construct_140faf5f0(); // sub_140faf5f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (medium) */);           // sub_140faf620
    SKD_METHOD NiPSysEmitterSpeedCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140faf790
    static __declspec(noinline) NiPSysEmitterSpeedCtlr* CreateObject(); // sub_140faf510
    static __declspec(noinline) NiPSysEmitterSpeedCtlr* CreateObject_140faf6e0(); // sub_140faf6e0
};

static_assert(sizeof(NiPSysEmitterSpeedCtlr) == 0x60, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, _refCount) == 0x08, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, unk0C) == 0x0C, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, flags) == 0x10, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, pad12) == 0x12, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, frequency) == 0x14, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, phase) == 0x18, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, loKeyTime) == 0x1C, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, hiKeyTime) == 0x20, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, startTime) == 0x24, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, lastTime) == 0x28, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, scaledTime) == 0x30, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, unk34) == 0x34, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, target) == 0x38, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, next) == 0x40, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, interpolator) == 0x48, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, modifierName) == 0x50, "NiPSysEmitterSpeedCtlr layout");
static_assert(offsetof(NiPSysEmitterSpeedCtlr, modifier) == 0x58, "NiPSysEmitterSpeedCtlr layout");
