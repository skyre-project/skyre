// BSFrustumFOVController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFrustumFOVController/BSFrustumFOVController.cpp;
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
struct NiFloatInterpolator;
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
struct BSFrustumFOVController;

struct Opaque_140f8d4e0_cloning;  // classhdr: method type
struct BSFrustumFOVController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFrustumFOVController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFrustumFOVController* self);
    /* 002 */ void* (*GetRTTI)(BSFrustumFOVController* self);
    /* 003 */ NiNode* (*AsNode)(BSFrustumFOVController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFrustumFOVController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFrustumFOVController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFrustumFOVController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFrustumFOVController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFrustumFOVController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFrustumFOVController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFrustumFOVController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFrustumFOVController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFrustumFOVController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFrustumFOVController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFrustumFOVController* self);
    /* 00F */ void* (*AsNiTriShape)(BSFrustumFOVController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFrustumFOVController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFrustumFOVController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFrustumFOVController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFrustumFOVController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFrustumFOVController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFrustumFOVController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFrustumFOVController* self);
    /* 017 */ NiObject* (*CreateClone)(BSFrustumFOVController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFrustumFOVController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFrustumFOVController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFrustumFOVController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFrustumFOVController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFrustumFOVController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFrustumFOVController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFrustumFOVController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFrustumFOVController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFrustumFOVController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFrustumFOVController* self);
    /* 022 */ void* (*GetGroup)(BSFrustumFOVController* self);
    /* 023 */ void (*SetGroup)(BSFrustumFOVController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFrustumFOVController* self);
    /* 025 */ void (*Start)(BSFrustumFOVController* self, float time);
    /* 026 */ void (*Stop)(BSFrustumFOVController* self);
    /* 027 */ void (*Update)(BSFrustumFOVController* self, void* data);
    /* 028 */ void (*SetTarget)(BSFrustumFOVController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSFrustumFOVController* self);
    /* 02A */ bool (*IsVertexController)(BSFrustumFOVController* self);
    /* 02B */ float (*ComputeScaledTime)(BSFrustumFOVController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSFrustumFOVController* self);
    /* 02D */ bool (*IsStreamable)(BSFrustumFOVController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSFrustumFOVController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSFrustumFOVController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSFrustumFOVController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSFrustumFOVController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSFrustumFOVController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSFrustumFOVController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSFrustumFOVController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSFrustumFOVController* self);
    /* 036 */ const char* (*GetCtlrID)(BSFrustumFOVController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSFrustumFOVController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSFrustumFOVController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSFrustumFOVController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSFrustumFOVController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSFrustumFOVController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(BSFrustumFOVController_vtbl) == 0x1F0, "BSFrustumFOVController vtable");

struct BSFrustumFOVController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFrustumFOVController();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8d9e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8d4e0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f8d5c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f8d5d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f8d5e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f8d5f0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f8d600
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f8d6f0
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f8d840
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_140f8d890

    // flat union member was: const BSFrustumFOVController_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSFrustumFOVController* CreateClone(Opaque_140f8d4e0_cloning* kCloning /* name src: FO4_PDB */); // sub_140f8d4e0
    SKD_METHOD BSFrustumFOVController* Construct();           // sub_140f8d6c0
    SKD_METHOD void Update(float* time /* src: GUESS (medium) */);           // sub_140f8d6f0
    SKD_METHOD char InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */);           // sub_140f8d840
    SKD_METHOD void GetTargetFloatValue(float* fValue /* name src: FO4_PDB */);           // sub_140f8d890
    SKD_METHOD BSFrustumFOVController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f8d970
    static __declspec(noinline) BSFrustumFOVController* CreateObject(); // sub_140f8d610
    static __declspec(noinline) BSFrustumFOVController* Create(); // sub_140f8d8c0
};

static_assert(sizeof(BSFrustumFOVController) == 0x50, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, _refCount) == 0x08, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, unk0C) == 0x0C, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, flags) == 0x10, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, pad12) == 0x12, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, frequency) == 0x14, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, phase) == 0x18, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, loKeyTime) == 0x1C, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, hiKeyTime) == 0x20, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, startTime) == 0x24, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, lastTime) == 0x28, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, weightedLastTime) == 0x2C, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, scaledTime) == 0x30, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, unk34) == 0x34, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, target) == 0x38, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, next) == 0x40, "BSFrustumFOVController layout");
static_assert(offsetof(BSFrustumFOVController, interpolator) == 0x48, "BSFrustumFOVController layout");
