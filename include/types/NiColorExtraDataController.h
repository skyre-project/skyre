// NiColorExtraDataController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiColorExtraDataController/NiColorExtraDataController.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraDataController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraDataController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraDataController.h"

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
struct NiColorExtraDataController;

struct NiColorExtraDataController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiColorExtraDataController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiColorExtraDataController* self);
    /* 002 */ void* (*GetRTTI)(NiColorExtraDataController* self);
    /* 003 */ NiNode* (*AsNode)(NiColorExtraDataController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiColorExtraDataController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiColorExtraDataController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiColorExtraDataController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiColorExtraDataController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiColorExtraDataController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiColorExtraDataController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiColorExtraDataController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiColorExtraDataController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiColorExtraDataController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiColorExtraDataController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiColorExtraDataController* self);
    /* 00F */ void* (*AsNiTriShape)(NiColorExtraDataController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiColorExtraDataController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiColorExtraDataController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiColorExtraDataController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiColorExtraDataController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiColorExtraDataController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiColorExtraDataController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiColorExtraDataController* self);
    /* 017 */ NiObject* (*CreateClone)(NiColorExtraDataController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiColorExtraDataController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiColorExtraDataController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiColorExtraDataController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiColorExtraDataController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiColorExtraDataController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiColorExtraDataController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiColorExtraDataController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiColorExtraDataController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiColorExtraDataController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiColorExtraDataController* self);
    /* 022 */ void* (*GetGroup)(NiColorExtraDataController* self);
    /* 023 */ void (*SetGroup)(NiColorExtraDataController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiColorExtraDataController* self);
    /* 025 */ void (*Start)(NiColorExtraDataController* self, float time);
    /* 026 */ void (*Stop)(NiColorExtraDataController* self);
    /* 027 */ void (*Update)(NiColorExtraDataController* self, void* data);
    /* 028 */ void (*SetTarget)(NiColorExtraDataController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiColorExtraDataController* self);
    /* 02A */ bool (*IsVertexController)(NiColorExtraDataController* self);
    /* 02B */ float (*ComputeScaledTime)(NiColorExtraDataController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiColorExtraDataController* self);
    /* 02D */ bool (*IsStreamable)(NiColorExtraDataController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiColorExtraDataController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiColorExtraDataController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiColorExtraDataController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiColorExtraDataController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiColorExtraDataController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiColorExtraDataController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiColorExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiColorExtraDataController* self);
    /* 036 */ const char* (*GetCtlrID)(NiColorExtraDataController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiColorExtraDataController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiColorExtraDataController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiColorExtraDataController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiColorExtraDataController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiColorExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiColorExtraDataController_vtbl) == 0x1E8, "NiColorExtraDataController vtable");

struct NiExtraDataController;  // classhdr: method type
struct NiColorExtraDataController : public NiExtraDataController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiColorExtraDataController();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7c4c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f7bf00
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f7bfe0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7bff0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7c000
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7c010
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f7c020
    virtual SKD_METHOD void Update(void* UpdateData /* name src: FO4_PDB */) override; // slot 027  sub_140f7c110
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f7c200
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* object__p /* src: GUESS (medium) */, uint16_t index) override; // slot 038  sub_140f7c280
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) override; // slot 039  sub_140f7c300
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f7c3b0

    // flat union member was: const NiColorExtraDataController_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiColorExtraDataController* Create(void* kCloning /* name src: FO4_PDB */); // sub_140f7bf00
    SKD_METHOD NiColorExtraDataController* Construct_140f7c0e0(char** ctorArg /* src: GUESS (low) */); // sub_140f7c0e0
    SKD_METHOD NiColorExtraDataController* Construct_140f7c380(); // sub_140f7c380
    SKD_METHOD NiColorExtraDataController* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_140f7c480
    static __declspec(noinline) NiExtraDataController* CreateObject(); // sub_140f7c030
    static __declspec(noinline) NiColorExtraDataController* Create_140f7c3d0(); // sub_140f7c3d0
};

static_assert(sizeof(NiColorExtraDataController) == 0x60, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, _refCount) == 0x08, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, unk0C) == 0x0C, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, flags) == 0x10, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, pad12) == 0x12, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, frequency) == 0x14, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, phase) == 0x18, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, loKeyTime) == 0x1C, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, hiKeyTime) == 0x20, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, startTime) == 0x24, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, lastTime) == 0x28, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, weightedLastTime) == 0x2C, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, scaledTime) == 0x30, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, unk34) == 0x34, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, target) == 0x38, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, next) == 0x40, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, interpolator) == 0x48, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, extraDataName) == 0x50, "NiColorExtraDataController layout");
static_assert(offsetof(NiColorExtraDataController, extraData) == 0x58, "NiColorExtraDataController layout");
