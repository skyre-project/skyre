// NiPSysEmitterDeclinationCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterDeclinationCtlr.cpp;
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
struct NiPSysEmitterDeclinationCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterDeclinationCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterDeclinationCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterDeclinationCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterDeclinationCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterDeclinationCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterDeclinationCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterDeclinationCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterDeclinationCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterDeclinationCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterDeclinationCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterDeclinationCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterDeclinationCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterDeclinationCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterDeclinationCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterDeclinationCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterDeclinationCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterDeclinationCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterDeclinationCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterDeclinationCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterDeclinationCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterDeclinationCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterDeclinationCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterDeclinationCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterDeclinationCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterDeclinationCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterDeclinationCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterDeclinationCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterDeclinationCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterDeclinationCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterDeclinationCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterDeclinationCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterDeclinationCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterDeclinationCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterDeclinationCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterDeclinationCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterDeclinationCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterDeclinationCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterDeclinationCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterDeclinationCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterDeclinationCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterDeclinationCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterDeclinationCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterDeclinationCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterDeclinationCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterDeclinationCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterDeclinationCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterDeclinationCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterDeclinationCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterDeclinationCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterDeclinationCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterDeclinationCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterDeclinationCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterDeclinationCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterDeclinationCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterDeclinationCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterDeclinationCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterDeclinationCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterDeclinationCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterDeclinationCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterDeclinationCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterDeclinationCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterDeclinationCtlr_vtbl) == 0x200, "NiPSysEmitterDeclinationCtlr vtable");

struct NiPSysEmitterDeclinationCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterDeclinationCtlr();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fadfd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fadbe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fadcc0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fadcd0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fadce0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fadcf0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fadd00
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fade20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fadec0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140faded0

    // flat union member was: const NiPSysEmitterDeclinationCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* initArg /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fadbe0
    SKD_METHOD NiPSysEmitterDeclinationCtlr* Construct_140faddc0(const char* name /* src: GUESS (medium) */); // sub_140faddc0
    SKD_METHOD NiPSysEmitterDeclinationCtlr* Construct_140faddf0(); // sub_140faddf0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* nodeOwner /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fade20
    SKD_METHOD NiPSysEmitterDeclinationCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fadf90
    static __declspec(noinline) NiPSysEmitterDeclinationCtlr* CreateObject(); // sub_140fadd10
    static __declspec(noinline) NiPSysEmitterDeclinationCtlr* CreateClone_140fadee0(); // sub_140fadee0
};

static_assert(sizeof(NiPSysEmitterDeclinationCtlr) == 0x60, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, _refCount) == 0x08, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, unk0C) == 0x0C, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, flags) == 0x10, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, pad12) == 0x12, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, frequency) == 0x14, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, phase) == 0x18, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, loKeyTime) == 0x1C, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, hiKeyTime) == 0x20, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, startTime) == 0x24, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, lastTime) == 0x28, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, scaledTime) == 0x30, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, unk34) == 0x34, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, target) == 0x38, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, next) == 0x40, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, interpolator) == 0x48, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, modifierName) == 0x50, "NiPSysEmitterDeclinationCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationCtlr, modifier) == 0x58, "NiPSysEmitterDeclinationCtlr layout");
