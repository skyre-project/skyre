// NiPSysEmitterLifeSpanCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysEmitterLifeSpanCtlr.cpp;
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
struct NiPSysEmitterLifeSpanCtlr;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysEmitterLifeSpanCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysEmitterLifeSpanCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysEmitterLifeSpanCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysEmitterLifeSpanCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysEmitterLifeSpanCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysEmitterLifeSpanCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysEmitterLifeSpanCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysEmitterLifeSpanCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysEmitterLifeSpanCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysEmitterLifeSpanCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysEmitterLifeSpanCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysEmitterLifeSpanCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysEmitterLifeSpanCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysEmitterLifeSpanCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysEmitterLifeSpanCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysEmitterLifeSpanCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysEmitterLifeSpanCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysEmitterLifeSpanCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysEmitterLifeSpanCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysEmitterLifeSpanCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysEmitterLifeSpanCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysEmitterLifeSpanCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysEmitterLifeSpanCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysEmitterLifeSpanCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysEmitterLifeSpanCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysEmitterLifeSpanCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysEmitterLifeSpanCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysEmitterLifeSpanCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysEmitterLifeSpanCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysEmitterLifeSpanCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysEmitterLifeSpanCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysEmitterLifeSpanCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysEmitterLifeSpanCtlr* self);
    /* 025 */ void (*Start)(NiPSysEmitterLifeSpanCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysEmitterLifeSpanCtlr* self);
    /* 027 */ void (*Update)(NiPSysEmitterLifeSpanCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysEmitterLifeSpanCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysEmitterLifeSpanCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysEmitterLifeSpanCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysEmitterLifeSpanCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysEmitterLifeSpanCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysEmitterLifeSpanCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysEmitterLifeSpanCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysEmitterLifeSpanCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysEmitterLifeSpanCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysEmitterLifeSpanCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysEmitterLifeSpanCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysEmitterLifeSpanCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysEmitterLifeSpanCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysEmitterLifeSpanCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysEmitterLifeSpanCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysEmitterLifeSpanCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysEmitterLifeSpanCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysEmitterLifeSpanCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysEmitterLifeSpanCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysEmitterLifeSpanCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* GetTargetFloatValue;  // src: FO4_PDB
    /* 03F */ void* SetTargetFloatValue;  // src: LE_MAP
};
static_assert(sizeof(NiPSysEmitterLifeSpanCtlr_vtbl) == 0x200, "NiPSysEmitterLifeSpanCtlr vtable");

struct NiPSysModifierFloatCtlr;  // classhdr: method type
struct NiPSysEmitterLifeSpanCtlr : public NiPSysModifierFloatCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysEmitterLifeSpanCtlr();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faebd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fae7e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140fae8c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fae8d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fae8e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fae8f0
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fae900
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140faea20
    virtual void GetTargetFloatValue() override;        // slot 03E  retail: sub_140faeac0
    virtual void SetTargetFloatValue() override;        // slot 03F  retail: sub_140faead0

    // flat union member was: const NiPSysEmitterLifeSpanCtlr_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */);               // sub_140fae7e0
    SKD_METHOD NiPSysEmitterLifeSpanCtlr* Construct_140fae9c0(const char* name /* src: GUESS (low) */); // sub_140fae9c0
    SKD_METHOD NiPSysEmitterLifeSpanCtlr* Construct_140fae9f0(); // sub_140fae9f0
    SKD_METHOD bool InterpTargetIsCorrectType(NiObjectNET* subject /* src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140faea20
    SKD_METHOD NiPSysEmitterLifeSpanCtlr* DeletingDtor(unsigned int flags);       // sub_140faeb90
    static __declspec(noinline) NiPSysModifierFloatCtlr* CreateObject(); // sub_140fae910
    static __declspec(noinline) void** Create();                  // sub_140faeae0
};

static_assert(sizeof(NiPSysEmitterLifeSpanCtlr) == 0x60, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, _refCount) == 0x08, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, unk0C) == 0x0C, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, flags) == 0x10, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, pad12) == 0x12, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, frequency) == 0x14, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, phase) == 0x18, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, loKeyTime) == 0x1C, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, hiKeyTime) == 0x20, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, startTime) == 0x24, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, lastTime) == 0x28, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, weightedLastTime) == 0x2C, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, scaledTime) == 0x30, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, unk34) == 0x34, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, target) == 0x38, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, next) == 0x40, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, interpolator) == 0x48, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, modifierName) == 0x50, "NiPSysEmitterLifeSpanCtlr layout");
static_assert(offsetof(NiPSysEmitterLifeSpanCtlr, modifier) == 0x58, "NiPSysEmitterLifeSpanCtlr layout");
