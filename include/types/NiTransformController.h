// NiTransformController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiTransformController/NiTransformController.cpp;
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
struct NiTransformInterpolator;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTransformController;

struct NiSingleInterpController;  // classhdr: method type
struct NiBlendAccumTransformInterpolator;  // classhdr: method type
struct NiTransformController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTransformController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTransformController* self);
    /* 002 */ void* (*GetRTTI)(NiTransformController* self);
    /* 003 */ NiNode* (*AsNode)(NiTransformController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTransformController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTransformController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTransformController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTransformController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTransformController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTransformController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTransformController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTransformController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTransformController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTransformController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTransformController* self);
    /* 00F */ void* (*AsNiTriShape)(NiTransformController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTransformController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTransformController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTransformController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTransformController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTransformController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTransformController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTransformController* self);
    /* 017 */ NiObject* (*CreateClone)(NiTransformController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTransformController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTransformController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTransformController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTransformController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTransformController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTransformController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTransformController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTransformController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTransformController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTransformController* self);
    /* 022 */ void* (*GetGroup)(NiTransformController* self);
    /* 023 */ void (*SetGroup)(NiTransformController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTransformController* self);
    /* 025 */ void (*Start)(NiTransformController* self, float time);
    /* 026 */ void (*Stop)(NiTransformController* self);
    /* 027 */ void (*Update)(NiTransformController* self, void* data);
    /* 028 */ void (*SetTarget)(NiTransformController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiTransformController* self);
    /* 02A */ bool (*IsVertexController)(NiTransformController* self);
    /* 02B */ float (*ComputeScaledTime)(NiTransformController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiTransformController* self);
    /* 02D */ bool (*IsStreamable)(NiTransformController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiTransformController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiTransformController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiTransformController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiTransformController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiTransformController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiTransformController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiTransformController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiTransformController* self);
    /* 036 */ const char* (*GetCtlrID)(NiTransformController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiTransformController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiTransformController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiTransformController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiTransformController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiTransformController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiTransformController_vtbl) == 0x1E8, "NiTransformController vtable");

struct NiTransformController : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTransformController();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f6a1f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f69540
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f69620
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f69630
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f69640
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f69650
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f69660
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f69760
    virtual bool IsTransformController() override;      // slot 029  retail: sub_140f69a30
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140f69a40
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140f69b40
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize) override; // slot 039  retail: sub_140f69c90
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f69f90
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f69f40

    // flat union member was: const NiTransformController_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiTransformController* CreateAndAttach(void* kCloning /* name src: FO4_PDB */); // sub_140f69540
    SKD_METHOD bool IsEqual(NiSingleInterpController* pkObject /* name src: FO4_PDB */);                  // sub_140f69660
    SKD_METHOD NiTransformController* Construct();          // sub_140f69730
    SKD_METHOD void Update(const float* UpdateData /* name src: FO4_PDB */);           // sub_140f69760
    SKD_METHOD long long CreatePoseInterpolator();           // sub_140f69a40
    SKD_METHOD void SynchronizePoseInterpolator(char* interp /* src: GUESS (low) */);           // sub_140f69b40
    SKD_METHOD NiBlendAccumTransformInterpolator* CreateBlendInterpolator(char* extra /* src: GUESS (low) */, unsigned char blendFlags /* src: GUESS (low) */, bool accumulate /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */);           // sub_140f69c90
    SKD_METHOD char InterpTargetIsCorrectType(char* pkTarget /* name src: FO4_PDB */);           // sub_140f69f40
    SKD_METHOD NiTransformController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f6a170
    static __declspec(noinline) NiTransformController* CreateObject(); // sub_140f69680
    static __declspec(noinline) NiTransformController* Create();  // sub_140f69fb0
};

static_assert(sizeof(NiTransformController) == 0x50, "NiTransformController layout");
static_assert(offsetof(NiTransformController, _refCount) == 0x08, "NiTransformController layout");
static_assert(offsetof(NiTransformController, unk0C) == 0x0C, "NiTransformController layout");
static_assert(offsetof(NiTransformController, flags) == 0x10, "NiTransformController layout");
static_assert(offsetof(NiTransformController, pad12) == 0x12, "NiTransformController layout");
static_assert(offsetof(NiTransformController, frequency) == 0x14, "NiTransformController layout");
static_assert(offsetof(NiTransformController, phase) == 0x18, "NiTransformController layout");
static_assert(offsetof(NiTransformController, loKeyTime) == 0x1C, "NiTransformController layout");
static_assert(offsetof(NiTransformController, hiKeyTime) == 0x20, "NiTransformController layout");
static_assert(offsetof(NiTransformController, startTime) == 0x24, "NiTransformController layout");
static_assert(offsetof(NiTransformController, lastTime) == 0x28, "NiTransformController layout");
static_assert(offsetof(NiTransformController, weightedLastTime) == 0x2C, "NiTransformController layout");
static_assert(offsetof(NiTransformController, scaledTime) == 0x30, "NiTransformController layout");
static_assert(offsetof(NiTransformController, unk34) == 0x34, "NiTransformController layout");
static_assert(offsetof(NiTransformController, target) == 0x38, "NiTransformController layout");
static_assert(offsetof(NiTransformController, next) == 0x40, "NiTransformController layout");
static_assert(offsetof(NiTransformController, interpolator) == 0x48, "NiTransformController layout");
