// NiFloatInterpController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatInterpController.cpp;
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
struct NiFloatInterpController;

struct NiFloatInterpController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatInterpController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatInterpController* self);
    /* 002 */ void* (*GetRTTI)(NiFloatInterpController* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatInterpController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatInterpController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatInterpController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatInterpController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatInterpController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatInterpController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatInterpController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatInterpController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatInterpController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatInterpController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatInterpController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatInterpController* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatInterpController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatInterpController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatInterpController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatInterpController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatInterpController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatInterpController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatInterpController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatInterpController* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatInterpController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatInterpController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatInterpController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatInterpController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatInterpController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatInterpController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatInterpController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatInterpController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatInterpController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatInterpController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatInterpController* self);
    /* 022 */ void* (*GetGroup)(NiFloatInterpController* self);
    /* 023 */ void (*SetGroup)(NiFloatInterpController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatInterpController* self);
    /* 025 */ void (*Start)(NiFloatInterpController* self, float time);
    /* 026 */ void (*Stop)(NiFloatInterpController* self);
    /* 027 */ void (*Update)(NiFloatInterpController* self, void* data);
    /* 028 */ void (*SetTarget)(NiFloatInterpController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiFloatInterpController* self);
    /* 02A */ bool (*IsVertexController)(NiFloatInterpController* self);
    /* 02B */ float (*ComputeScaledTime)(NiFloatInterpController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiFloatInterpController* self);
    /* 02D */ bool (*IsStreamable)(NiFloatInterpController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiFloatInterpController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiFloatInterpController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiFloatInterpController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiFloatInterpController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiFloatInterpController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiFloatInterpController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiFloatInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiFloatInterpController* self);
    /* 036 */ const char* (*GetCtlrID)(NiFloatInterpController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiFloatInterpController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiFloatInterpController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiFloatInterpController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiFloatInterpController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiFloatInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(NiFloatInterpController_vtbl) == 0x1F0, "NiFloatInterpController vtable");

struct NiFloatInterpController : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatInterpController();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f98170
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f97ee0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f97ef0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f97f00
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f97f10
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f97f20
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f97f30
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* interp /* src: GUESS (medium) */, uint16_t index) override; // slot 038  sub_140f97fb0
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t unusedArg2 /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool unusedArg4 /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) override; // slot 039  sub_140f98040
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f980f0
    virtual void GetTargetFloatValue();                 // slot 03D  signature unknown

    // flat union member was: const NiFloatInterpController_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiFloatInterpController* Construct();           // sub_140f980c0
    SKD_METHOD NiFloatInterpController* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140f98100
    SKD_METHOD long long CopyMembers_140f97ed0(void* b, void* c); // sub_140f97ed0
};

static_assert(sizeof(NiFloatInterpController) == 0x50, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, _refCount) == 0x08, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, unk0C) == 0x0C, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, flags) == 0x10, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, pad12) == 0x12, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, frequency) == 0x14, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, phase) == 0x18, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, loKeyTime) == 0x1C, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, hiKeyTime) == 0x20, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, startTime) == 0x24, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, lastTime) == 0x28, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, weightedLastTime) == 0x2C, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, scaledTime) == 0x30, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, unk34) == 0x34, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, target) == 0x38, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, next) == 0x40, "NiFloatInterpController layout");
static_assert(offsetof(NiFloatInterpController, interpolator) == 0x48, "NiFloatInterpController layout");
