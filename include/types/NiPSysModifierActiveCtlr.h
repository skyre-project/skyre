// NiPSysModifierActiveCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysModifierActiveCtlr.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifierBoolCtlr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifierBoolCtlr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifierBoolCtlr.h"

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
struct NiPSysModifierActiveCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysModifierActiveCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysModifierActiveCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysModifierActiveCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysModifierActiveCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysModifierActiveCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysModifierActiveCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysModifierActiveCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysModifierActiveCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysModifierActiveCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysModifierActiveCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysModifierActiveCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysModifierActiveCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysModifierActiveCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysModifierActiveCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysModifierActiveCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysModifierActiveCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysModifierActiveCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysModifierActiveCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysModifierActiveCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysModifierActiveCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysModifierActiveCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysModifierActiveCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysModifierActiveCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysModifierActiveCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysModifierActiveCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysModifierActiveCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysModifierActiveCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysModifierActiveCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysModifierActiveCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysModifierActiveCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysModifierActiveCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysModifierActiveCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysModifierActiveCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysModifierActiveCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysModifierActiveCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysModifierActiveCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysModifierActiveCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysModifierActiveCtlr* self);
    /* 025 */ void (*Start)(NiPSysModifierActiveCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysModifierActiveCtlr* self);
    /* 027 */ void (*Update)(NiPSysModifierActiveCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysModifierActiveCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysModifierActiveCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysModifierActiveCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysModifierActiveCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysModifierActiveCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysModifierActiveCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysModifierActiveCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysModifierActiveCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysModifierActiveCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysModifierActiveCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysModifierActiveCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysModifierActiveCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysModifierActiveCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysModifierActiveCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysModifierActiveCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysModifierActiveCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysModifierActiveCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysModifierActiveCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysModifierActiveCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysModifierActiveCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetBoolValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetBoolValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysModifierActiveCtlr_vtbl) == 0x200, "NiPSysModifierActiveCtlr vtable");

struct NiPSysModifierActiveCtlr : public NiPSysModifierBoolCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysModifierActiveCtlr();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb58e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb5500
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140fb55e0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb55f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb5600
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fb5610
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb5620
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fb5740
    virtual void GetTargetBoolValue() override;         // slot 03E  retail: sub_140fb57b0
    virtual void SetTargetBoolValue() override;         // slot 03F  retail: sub_140fb57d0

    // flat union member was: const NiPSysModifierActiveCtlr_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPSysModifierActiveCtlr* CreateClone(NiCloningProcess* userData /* src: FO4_PDB */ /* src: GUESS (low) */);            // sub_140fb5500
    SKD_METHOD NiPSysModifierActiveCtlr* Construct_140fb56e0(const char* name /* src: GUESS (low) */); // sub_140fb56e0
    SKD_METHOD NiPSysModifierActiveCtlr* Construct_140fb5710(); // sub_140fb5710
    SKD_METHOD char InterpTargetIsCorrectType(char* owner /* src: GUESS (low) */);           // sub_140fb5740
    SKD_METHOD NiPSysModifierActiveCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fb58a0
    static __declspec(noinline) NiPSysModifierActiveCtlr* CreateObject(); // sub_140fb5630
    SKD_METHOD void SetTargetBoolValue_140fb57d0(char* b); // sub_140fb57d0
    static __declspec(noinline) NiPSysModifierActiveCtlr* Create(); // sub_140fb57f0
};

static_assert(sizeof(NiPSysModifierActiveCtlr) == 0x60, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, _refCount) == 0x08, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, unk0C) == 0x0C, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, flags) == 0x10, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, pad12) == 0x12, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, frequency) == 0x14, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, phase) == 0x18, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, loKeyTime) == 0x1C, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, hiKeyTime) == 0x20, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, startTime) == 0x24, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, lastTime) == 0x28, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, weightedLastTime) == 0x2C, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, scaledTime) == 0x30, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, unk34) == 0x34, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, target) == 0x38, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, next) == 0x40, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, interpolator) == 0x48, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, modifierName) == 0x50, "NiPSysModifierActiveCtlr layout");
static_assert(offsetof(NiPSysModifierActiveCtlr, modifier) == 0x58, "NiPSysModifierActiveCtlr layout");
