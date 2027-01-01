// NiPSysFieldMaxDistanceCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysFieldMaxDistanceCtlr.cpp;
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
struct NiPSysFieldMaxDistanceCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysFieldMaxDistanceCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysFieldMaxDistanceCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysFieldMaxDistanceCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysFieldMaxDistanceCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysFieldMaxDistanceCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysFieldMaxDistanceCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysFieldMaxDistanceCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysFieldMaxDistanceCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysFieldMaxDistanceCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysFieldMaxDistanceCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysFieldMaxDistanceCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysFieldMaxDistanceCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysFieldMaxDistanceCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysFieldMaxDistanceCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysFieldMaxDistanceCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysFieldMaxDistanceCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysFieldMaxDistanceCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysFieldMaxDistanceCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysFieldMaxDistanceCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysFieldMaxDistanceCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysFieldMaxDistanceCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysFieldMaxDistanceCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysFieldMaxDistanceCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysFieldMaxDistanceCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysFieldMaxDistanceCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysFieldMaxDistanceCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysFieldMaxDistanceCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysFieldMaxDistanceCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysFieldMaxDistanceCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysFieldMaxDistanceCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysFieldMaxDistanceCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysFieldMaxDistanceCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysFieldMaxDistanceCtlr* self);
    /* 025 */ void (*Start)(NiPSysFieldMaxDistanceCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysFieldMaxDistanceCtlr* self);
    /* 027 */ void (*Update)(NiPSysFieldMaxDistanceCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysFieldMaxDistanceCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysFieldMaxDistanceCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysFieldMaxDistanceCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysFieldMaxDistanceCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysFieldMaxDistanceCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysFieldMaxDistanceCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysFieldMaxDistanceCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysFieldMaxDistanceCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysFieldMaxDistanceCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysFieldMaxDistanceCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysFieldMaxDistanceCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysFieldMaxDistanceCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysFieldMaxDistanceCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysFieldMaxDistanceCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysFieldMaxDistanceCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysFieldMaxDistanceCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysFieldMaxDistanceCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysFieldMaxDistanceCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysFieldMaxDistanceCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysFieldMaxDistanceCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysFieldMaxDistanceCtlr_vtbl) == 0x200, "NiPSysFieldMaxDistanceCtlr vtable");

struct NiPSysFieldMaxDistanceCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysFieldMaxDistanceCtlr();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb03e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140faffe0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb00c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb00d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb00e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb00f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb0100
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb0220
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb02c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb02d0

    // flat union member was: const NiPSysFieldMaxDistanceCtlr_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* initData /* src: FO4_PDB */ /* src: GUESS (low) */);        // sub_140faffe0
    SKD_METHOD NiPSysFieldMaxDistanceCtlr* Construct_140fb01c0(const char* name /* src: GUESS (low) */); // sub_140fb01c0
    SKD_METHOD NiPSysFieldMaxDistanceCtlr* Construct_140fb01f0(); // sub_140fb01f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb0220
    SKD_METHOD NiPSysFieldMaxDistanceCtlr* DeletingDtor(unsigned int flag);       // sub_140fb03a0
    static __declspec(noinline) NiPSysFieldMaxDistanceCtlr* CreateObject(); // sub_140fb0110
    static __declspec(noinline) NiPSysFieldMaxDistanceCtlr* Create(); // sub_140fb02f0
};

static_assert(sizeof(NiPSysFieldMaxDistanceCtlr) == 0x60, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, _refCount) == 0x08, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, unk0C) == 0x0C, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, flags) == 0x10, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, pad12) == 0x12, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, frequency) == 0x14, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, phase) == 0x18, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, loKeyTime) == 0x1C, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, hiKeyTime) == 0x20, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, startTime) == 0x24, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, lastTime) == 0x28, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, weightedLastTime) == 0x2C, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, scaledTime) == 0x30, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, unk34) == 0x34, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, target) == 0x38, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, next) == 0x40, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, interpolator) == 0x48, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, modifierName) == 0x50, "NiPSysFieldMaxDistanceCtlr layout");
static_assert(offsetof(NiPSysFieldMaxDistanceCtlr, modifier) == 0x58, "NiPSysFieldMaxDistanceCtlr layout");
