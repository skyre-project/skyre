// NiPSysEmitterDeclinationVarCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterDeclinationVarCtlr.cpp;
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
struct NiPSysEmitterDeclinationVarCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterDeclinationVarCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterDeclinationVarCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterDeclinationVarCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterDeclinationVarCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterDeclinationVarCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterDeclinationVarCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterDeclinationVarCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterDeclinationVarCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterDeclinationVarCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterDeclinationVarCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterDeclinationVarCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterDeclinationVarCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterDeclinationVarCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterDeclinationVarCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterDeclinationVarCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterDeclinationVarCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterDeclinationVarCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterDeclinationVarCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterDeclinationVarCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterDeclinationVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterDeclinationVarCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterDeclinationVarCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterDeclinationVarCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterDeclinationVarCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterDeclinationVarCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterDeclinationVarCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterDeclinationVarCtlr_vtbl) == 0x200, "NiPSysEmitterDeclinationVarCtlr vtable");

struct NiPSysEmitterDeclinationVarCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterDeclinationVarCtlr();  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fae3d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fadfe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fae0c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fae0d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fae0e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fae0f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fae100
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fae220
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fae2c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fae2d0

    // flat union member was: const NiPSysEmitterDeclinationVarCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPSysEmitterDeclinationVarCtlr* CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fadfe0
    SKD_METHOD NiPSysEmitterDeclinationVarCtlr* Construct_140fae1c0(const char* name /* src: GUESS (low) */); // sub_140fae1c0
    SKD_METHOD NiPSysEmitterDeclinationVarCtlr* Construct_140fae1f0(); // sub_140fae1f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* listOwner__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fae220
    SKD_METHOD NiPSysEmitterDeclinationVarCtlr* DeletingDtor(unsigned int f);       // sub_140fae390
    static __declspec(noinline) void** CreateObject();            // sub_140fae110
};

static_assert(sizeof(NiPSysEmitterDeclinationVarCtlr) == 0x60, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, _refCount) == 0x08, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, unk0C) == 0x0C, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, flags) == 0x10, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, pad12) == 0x12, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, frequency) == 0x14, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, phase) == 0x18, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, loKeyTime) == 0x1C, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, hiKeyTime) == 0x20, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, startTime) == 0x24, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, lastTime) == 0x28, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, scaledTime) == 0x30, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, unk34) == 0x34, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, target) == 0x38, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, next) == 0x40, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, interpolator) == 0x48, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, modifierName) == 0x50, "NiPSysEmitterDeclinationVarCtlr layout");
static_assert(offsetof(NiPSysEmitterDeclinationVarCtlr, modifier) == 0x58, "NiPSysEmitterDeclinationVarCtlr layout");
