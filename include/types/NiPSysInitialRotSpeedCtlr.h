// NiPSysInitialRotSpeedCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysInitialRotSpeedCtlr.cpp;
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
struct NiPSysInitialRotSpeedCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysInitialRotSpeedCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysInitialRotSpeedCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysInitialRotSpeedCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysInitialRotSpeedCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysInitialRotSpeedCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysInitialRotSpeedCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysInitialRotSpeedCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysInitialRotSpeedCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysInitialRotSpeedCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysInitialRotSpeedCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysInitialRotSpeedCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysInitialRotSpeedCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysInitialRotSpeedCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysInitialRotSpeedCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysInitialRotSpeedCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysInitialRotSpeedCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysInitialRotSpeedCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysInitialRotSpeedCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysInitialRotSpeedCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysInitialRotSpeedCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysInitialRotSpeedCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysInitialRotSpeedCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysInitialRotSpeedCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysInitialRotSpeedCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysInitialRotSpeedCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysInitialRotSpeedCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysInitialRotSpeedCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysInitialRotSpeedCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysInitialRotSpeedCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysInitialRotSpeedCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysInitialRotSpeedCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysInitialRotSpeedCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysInitialRotSpeedCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysInitialRotSpeedCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysInitialRotSpeedCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysInitialRotSpeedCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysInitialRotSpeedCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysInitialRotSpeedCtlr* self);
    /* 025 */ void (*Start)(NiPSysInitialRotSpeedCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysInitialRotSpeedCtlr* self);
    /* 027 */ void (*Update)(NiPSysInitialRotSpeedCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysInitialRotSpeedCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysInitialRotSpeedCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysInitialRotSpeedCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysInitialRotSpeedCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysInitialRotSpeedCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysInitialRotSpeedCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysInitialRotSpeedCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysInitialRotSpeedCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysInitialRotSpeedCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysInitialRotSpeedCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysInitialRotSpeedCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysInitialRotSpeedCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysInitialRotSpeedCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysInitialRotSpeedCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysInitialRotSpeedCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysInitialRotSpeedCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysInitialRotSpeedCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysInitialRotSpeedCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysInitialRotSpeedCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysInitialRotSpeedCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysInitialRotSpeedCtlr_vtbl) == 0x200, "NiPSysInitialRotSpeedCtlr vtable");

struct NiPSysInitialRotSpeedCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysInitialRotSpeedCtlr();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb27d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb23e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fb24c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb24d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb24e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb24f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb2500
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb2620
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140fb26c0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140fb26d0

    // flat union member was: const NiPSysInitialRotSpeedCtlr_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* context /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fb23e0
    SKD_METHOD NiPSysInitialRotSpeedCtlr* Construct_140fb25c0(const char* name /* src: GUESS (low) */); // sub_140fb25c0
    SKD_METHOD NiPSysInitialRotSpeedCtlr* Construct_140fb25f0(); // sub_140fb25f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140fb2620
    SKD_METHOD NiPSysInitialRotSpeedCtlr* DeletingDtor(unsigned int flag);       // sub_140fb2790
    static __declspec(noinline) NiPSysInitialRotSpeedCtlr* CreateObject(); // sub_140fb2510
    static __declspec(noinline) NiPSysInitialRotSpeedCtlr* Create(); // sub_140fb26e0
};

static_assert(sizeof(NiPSysInitialRotSpeedCtlr) == 0x60, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, _refCount) == 0x08, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, unk0C) == 0x0C, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, flags) == 0x10, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, pad12) == 0x12, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, frequency) == 0x14, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, phase) == 0x18, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, loKeyTime) == 0x1C, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, hiKeyTime) == 0x20, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, startTime) == 0x24, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, lastTime) == 0x28, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, weightedLastTime) == 0x2C, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, scaledTime) == 0x30, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, unk34) == 0x34, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, target) == 0x38, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, next) == 0x40, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, interpolator) == 0x48, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, modifierName) == 0x50, "NiPSysInitialRotSpeedCtlr layout");
static_assert(offsetof(NiPSysInitialRotSpeedCtlr, modifier) == 0x58, "NiPSysInitialRotSpeedCtlr layout");
