// NiPSysModifierCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysModifierCtlr/NiPSysModifierCtlr.cpp, src/netimmerse/NiParticle/NiPSysModifierCtlr/NiPSysModifierCtlr_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiSingleInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiSingleInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiSingleInterpController.h"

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
struct NiPSysModifier;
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
struct NiPSysModifierCtlr;

struct NiParticleSystem;  // classhdr: method type
struct NiPSysModifierCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysModifierCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysModifierCtlr* self);
    /* 002 */ void* (*GetRTTI)(NiPSysModifierCtlr* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysModifierCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysModifierCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysModifierCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysModifierCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysModifierCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysModifierCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysModifierCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysModifierCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysModifierCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysModifierCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysModifierCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysModifierCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysModifierCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysModifierCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysModifierCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysModifierCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysModifierCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysModifierCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysModifierCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysModifierCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysModifierCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysModifierCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysModifierCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysModifierCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysModifierCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysModifierCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysModifierCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysModifierCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysModifierCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysModifierCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysModifierCtlr* self);
    /* 022 */ void* (*GetGroup)(NiPSysModifierCtlr* self);
    /* 023 */ void (*SetGroup)(NiPSysModifierCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysModifierCtlr* self);
    /* 025 */ void (*Start)(NiPSysModifierCtlr* self, float time);
    /* 026 */ void (*Stop)(NiPSysModifierCtlr* self);
    /* 027 */ void (*Update)(NiPSysModifierCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(NiPSysModifierCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPSysModifierCtlr* self);
    /* 02A */ bool (*IsVertexController)(NiPSysModifierCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(NiPSysModifierCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPSysModifierCtlr* self);
    /* 02D */ bool (*IsStreamable)(NiPSysModifierCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPSysModifierCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPSysModifierCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPSysModifierCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPSysModifierCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPSysModifierCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPSysModifierCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPSysModifierCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPSysModifierCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(NiPSysModifierCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPSysModifierCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPSysModifierCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPSysModifierCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPSysModifierCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPSysModifierCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
};
static_assert(sizeof(NiPSysModifierCtlr_vtbl) == 0x1F0, "NiPSysModifierCtlr vtable");

struct NiPSysModifierCtlr : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysModifierCtlr();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa0ef0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fa0990
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa09e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa09f0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fa0a00
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fa0a40
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140fa0b70
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140fa0c60
    virtual SKD_METHOD void SetTarget(NiObjectNET* target /* src: GUESS (high) */) override; // slot 028  sub_140fa0b10
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_140fa0b60
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140fa0d30
    virtual void HandleReset();                         // slot 03D  signature unknown

    // flat union member was: const NiPSysModifierCtlr_vtbl* vtbl;          // classhdr: vtable access

    clib::BSFixedString modifierName;         // 50  BSFixedString  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    NiPSysModifier* modifier;                 // 58  (run time: NiPSysModifier)  // src: GAMEBRYO_SRC +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char** CopyMembers(NiPSysModifierCtlr* source /* src: GUESS (low) */, void* context /* src: GUESS (low) */); // sub_140fa0950
    SKD_METHOD void SaveBinary_140fa0a00(NiStream* stream /* src: GUESS (medium) */); // sub_140fa0a00
    SKD_METHOD void Destruct();                         // sub_140fa0ab0
    SKD_METHOD long long ProcessClone(void* table /* src: GUESS (medium) */);        // sub_140fa0b70
    SKD_METHOD void PostLinkObject();                   // sub_140fa0c60
    SKD_METHOD NiPSysModifierCtlr* Construct_140fa0c90(char** kModifierName /* name src: FO4_PDB */); // sub_140fa0c90
    SKD_METHOD NiPSysModifierCtlr* Construct_140fa0cf0(); // sub_140fa0cf0
    SKD_METHOD char InterpTargetIsCorrectType(char* list /* src: GUESS (low) */);           // sub_140fa0d30
    __declspec(noinline) NiPSysModifierCtlr* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fa0df0
    SKD_METHOD NiParticleSystem* FindModifier();        // sub_140fa0e70
    SKD_METHOD char* GetCtlrID_140fa0b60();             // sub_140fa0b60
};

static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, _refCount) == 0x08, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, unk0C) == 0x0C, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, flags) == 0x10, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, pad12) == 0x12, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, frequency) == 0x14, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, phase) == 0x18, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, loKeyTime) == 0x1C, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, hiKeyTime) == 0x20, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, startTime) == 0x24, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, lastTime) == 0x28, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, weightedLastTime) == 0x2C, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, scaledTime) == 0x30, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, unk34) == 0x34, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, target) == 0x38, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, next) == 0x40, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, interpolator) == 0x48, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, modifierName) == 0x50, "NiPSysModifierCtlr layout");
static_assert(offsetof(NiPSysModifierCtlr, modifier) == 0x58, "NiPSysModifierCtlr layout");
