// NiPSysInitialRotAngleCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysInitialRotAngleCtlr.cpp;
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
struct NiPSysInitialRotAngleCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysInitialRotAngleCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysInitialRotAngleCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysInitialRotAngleCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysInitialRotAngleCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysInitialRotAngleCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysInitialRotAngleCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysInitialRotAngleCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysInitialRotAngleCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysInitialRotAngleCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysInitialRotAngleCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysInitialRotAngleCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysInitialRotAngleCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysInitialRotAngleCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysInitialRotAngleCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysInitialRotAngleCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysInitialRotAngleCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysInitialRotAngleCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysInitialRotAngleCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysInitialRotAngleCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysInitialRotAngleCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysInitialRotAngleCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysInitialRotAngleCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysInitialRotAngleCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysInitialRotAngleCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysInitialRotAngleCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysInitialRotAngleCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysInitialRotAngleCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysInitialRotAngleCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysInitialRotAngleCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysInitialRotAngleCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysInitialRotAngleCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysInitialRotAngleCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysInitialRotAngleCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysInitialRotAngleCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysInitialRotAngleCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysInitialRotAngleCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysInitialRotAngleCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysInitialRotAngleCtlr* self);
    /* 025 */ void (*Start)(NiPSysInitialRotAngleCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysInitialRotAngleCtlr* self);
    /* 027 */ void (*Update)(NiPSysInitialRotAngleCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysInitialRotAngleCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysInitialRotAngleCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysInitialRotAngleCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysInitialRotAngleCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysInitialRotAngleCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysInitialRotAngleCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysInitialRotAngleCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysInitialRotAngleCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysInitialRotAngleCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysInitialRotAngleCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysInitialRotAngleCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysInitialRotAngleCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysInitialRotAngleCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysInitialRotAngleCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysInitialRotAngleCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysInitialRotAngleCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysInitialRotAngleCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysInitialRotAngleCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysInitialRotAngleCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysInitialRotAngleCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysInitialRotAngleCtlr_vtbl) == 0x200, "NiPSysInitialRotAngleCtlr vtable");

struct NiPSysInitialRotAngleCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysInitialRotAngleCtlr();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb1fd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb1be0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb1cc0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb1cd0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb1ce0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb1cf0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb1d00
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb1e20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb1ec0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb1ed0

    // flat union member was: const NiPSysInitialRotAngleCtlr_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* initData /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fb1be0
    SKD_METHOD NiPSysInitialRotAngleCtlr* Construct_140fb1dc0(const char* name /* src: GUESS (low) */); // sub_140fb1dc0
    SKD_METHOD NiPSysInitialRotAngleCtlr* Construct_140fb1df0(); // sub_140fb1df0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb1e20
    SKD_METHOD NiPSysInitialRotAngleCtlr* DeletingDtor(unsigned int flags);       // sub_140fb1f90
    static __declspec(noinline) NiPSysInitialRotAngleCtlr* CreateObject(); // sub_140fb1d10
};

static_assert(sizeof(NiPSysInitialRotAngleCtlr) == 0x60, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, _refCount) == 0x08, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, unk0C) == 0x0C, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, flags) == 0x10, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, pad12) == 0x12, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, frequency) == 0x14, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, phase) == 0x18, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, loKeyTime) == 0x1C, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, hiKeyTime) == 0x20, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, startTime) == 0x24, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, lastTime) == 0x28, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, weightedLastTime) == 0x2C, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, scaledTime) == 0x30, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, unk34) == 0x34, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, target) == 0x38, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, next) == 0x40, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, interpolator) == 0x48, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, modifierName) == 0x50, "NiPSysInitialRotAngleCtlr layout");
static_assert(offsetof(NiPSysInitialRotAngleCtlr, modifier) == 0x58, "NiPSysInitialRotAngleCtlr layout");
