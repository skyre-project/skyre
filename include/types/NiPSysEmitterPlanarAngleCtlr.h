// NiPSysEmitterPlanarAngleCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterPlanarAngleCtlr.cpp;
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
struct NiPSysEmitterPlanarAngleCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterPlanarAngleCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterPlanarAngleCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterPlanarAngleCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterPlanarAngleCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterPlanarAngleCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterPlanarAngleCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterPlanarAngleCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterPlanarAngleCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterPlanarAngleCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterPlanarAngleCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterPlanarAngleCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterPlanarAngleCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterPlanarAngleCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterPlanarAngleCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterPlanarAngleCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterPlanarAngleCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterPlanarAngleCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterPlanarAngleCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterPlanarAngleCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterPlanarAngleCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterPlanarAngleCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterPlanarAngleCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterPlanarAngleCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterPlanarAngleCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterPlanarAngleCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterPlanarAngleCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterPlanarAngleCtlr_vtbl) == 0x200, "NiPSysEmitterPlanarAngleCtlr vtable");

struct NiPSysEmitterPlanarAngleCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterPlanarAngleCtlr();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faefd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140faebe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140faecc0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140faecd0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140faece0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140faecf0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140faed00
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140faee20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140faeec0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140faeed0

    // flat union member was: const NiPSysEmitterPlanarAngleCtlr_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* hookArg /* src: FO4_PDB */ /* src: GUESS (low) */);     // sub_140faebe0
    SKD_METHOD NiPSysEmitterPlanarAngleCtlr* Construct_140faedc0(const char* name /* src: GUESS (low) */); // sub_140faedc0
    SKD_METHOD NiPSysEmitterPlanarAngleCtlr* Construct_140faedf0(); // sub_140faedf0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140faee20
    SKD_METHOD NiPSysEmitterPlanarAngleCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140faef90
    static __declspec(noinline) NiPSysEmitterPlanarAngleCtlr* CreateObject(); // sub_140faed10
};

static_assert(sizeof(NiPSysEmitterPlanarAngleCtlr) == 0x60, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, _refCount) == 0x08, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, unk0C) == 0x0C, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, flags) == 0x10, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, pad12) == 0x12, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, frequency) == 0x14, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, phase) == 0x18, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, loKeyTime) == 0x1C, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, hiKeyTime) == 0x20, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, startTime) == 0x24, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, lastTime) == 0x28, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, scaledTime) == 0x30, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, unk34) == 0x34, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, target) == 0x38, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, next) == 0x40, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, interpolator) == 0x48, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, modifierName) == 0x50, "NiPSysEmitterPlanarAngleCtlr layout");
static_assert(offsetof(NiPSysEmitterPlanarAngleCtlr, modifier) == 0x58, "NiPSysEmitterPlanarAngleCtlr layout");
