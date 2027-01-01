// NiLightDimmerController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiLightDimmerController/NiLightDimmerController.cpp;
// keep it in step with the class file.
// REAL BASES: NiFloatInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiFloatInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiFloatInterpController.h"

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
struct NiLightDimmerController;

struct NiLightDimmerController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiLightDimmerController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiLightDimmerController* self);
    /* 002 */ void* (*GetRTTI)(NiLightDimmerController* self);
    /* 003 */ NiNode* (*AsNode)(NiLightDimmerController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiLightDimmerController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiLightDimmerController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiLightDimmerController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiLightDimmerController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiLightDimmerController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiLightDimmerController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiLightDimmerController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiLightDimmerController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiLightDimmerController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiLightDimmerController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiLightDimmerController* self);
    /* 00F */ void* (*AsNiTriShape)(NiLightDimmerController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiLightDimmerController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiLightDimmerController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiLightDimmerController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiLightDimmerController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiLightDimmerController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiLightDimmerController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiLightDimmerController* self);
    /* 017 */ NiObject* (*CreateClone)(NiLightDimmerController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiLightDimmerController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiLightDimmerController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiLightDimmerController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiLightDimmerController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiLightDimmerController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiLightDimmerController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiLightDimmerController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiLightDimmerController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiLightDimmerController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiLightDimmerController* self);
    /* 022 */ void* (*GetGroup)(NiLightDimmerController* self);
    /* 023 */ void (*SetGroup)(NiLightDimmerController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiLightDimmerController* self);
    /* 025 */ void (*Start)(NiLightDimmerController* self, float time);
    /* 026 */ void (*Stop)(NiLightDimmerController* self);
    /* 027 */ void (*Update)(NiLightDimmerController* self, void* data);
    /* 028 */ void (*SetTarget)(NiLightDimmerController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiLightDimmerController* self);
    /* 02A */ bool (*IsVertexController)(NiLightDimmerController* self);
    /* 02B */ float (*ComputeScaledTime)(NiLightDimmerController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiLightDimmerController* self);
    /* 02D */ bool (*IsStreamable)(NiLightDimmerController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiLightDimmerController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiLightDimmerController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiLightDimmerController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiLightDimmerController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiLightDimmerController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiLightDimmerController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiLightDimmerController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiLightDimmerController* self);
    /* 036 */ const char* (*GetCtlrID)(NiLightDimmerController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiLightDimmerController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiLightDimmerController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiLightDimmerController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiLightDimmerController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiLightDimmerController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(NiLightDimmerController_vtbl) == 0x1F0, "NiLightDimmerController vtable");

struct NiLightDimmerController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiLightDimmerController();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7f1d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f7eca0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f7ed80
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7ed90
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7eda0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7edc0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f7edd0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f7ef20
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f7f040
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_140f7f090

    // flat union member was: const NiLightDimmerController_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiLightDimmerController* Clone(void* kCloning /* name src: FO4_PDB */); // sub_140f7eca0
    SKD_METHOD bool IsValidTarget(NiStream* kStream /* name src: FO4_PDB */); // sub_140f7eda0
    SKD_METHOD NiLightDimmerController* Construct();           // sub_140f7eea0
    SKD_METHOD NiLightDimmerController* Destruct();           // sub_140f7eed0
    SKD_METHOD char Update(float* time /* src: GUESS (high) */);           // sub_140f7ef20
    SKD_METHOD char InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */);           // sub_140f7f040
    SKD_METHOD NiLightDimmerController* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f7f160
    static __declspec(noinline) NiLightDimmerController* CreateObject(); // sub_140f7edf0
    static __declspec(noinline) NiLightDimmerController* Create(); // sub_140f7f0b0
};

static_assert(sizeof(NiLightDimmerController) == 0x50, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, _refCount) == 0x08, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, unk0C) == 0x0C, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, flags) == 0x10, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, pad12) == 0x12, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, frequency) == 0x14, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, phase) == 0x18, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, loKeyTime) == 0x1C, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, hiKeyTime) == 0x20, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, startTime) == 0x24, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, lastTime) == 0x28, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, weightedLastTime) == 0x2C, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, scaledTime) == 0x30, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, unk34) == 0x34, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, target) == 0x38, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, next) == 0x40, "NiLightDimmerController layout");
static_assert(offsetof(NiLightDimmerController, interpolator) == 0x48, "NiLightDimmerController layout");
