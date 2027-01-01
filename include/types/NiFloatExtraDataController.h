// NiFloatExtraDataController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatExtraDataController/NiFloatExtraDataController.cpp, src/netimmerse/NiAnimation/NiFloatExtraDataController.cpp;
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
struct NiFloatExtraData;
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
struct NiFloatExtraDataController;

struct NiFloatExtraDataController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatExtraDataController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatExtraDataController* self);
    /* 002 */ void* (*GetRTTI)(NiFloatExtraDataController* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatExtraDataController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatExtraDataController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatExtraDataController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatExtraDataController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatExtraDataController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatExtraDataController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatExtraDataController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatExtraDataController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatExtraDataController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatExtraDataController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatExtraDataController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatExtraDataController* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatExtraDataController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatExtraDataController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatExtraDataController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatExtraDataController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatExtraDataController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatExtraDataController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatExtraDataController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatExtraDataController* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatExtraDataController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatExtraDataController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatExtraDataController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatExtraDataController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatExtraDataController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatExtraDataController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatExtraDataController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatExtraDataController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatExtraDataController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatExtraDataController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatExtraDataController* self);
    /* 022 */ void* (*GetGroup)(NiFloatExtraDataController* self);
    /* 023 */ void (*SetGroup)(NiFloatExtraDataController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatExtraDataController* self);
    /* 025 */ void (*Start)(NiFloatExtraDataController* self, float time);
    /* 026 */ void (*Stop)(NiFloatExtraDataController* self);
    /* 027 */ void (*Update)(NiFloatExtraDataController* self, void* data);
    /* 028 */ void (*SetTarget)(NiFloatExtraDataController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiFloatExtraDataController* self);
    /* 02A */ bool (*IsVertexController)(NiFloatExtraDataController* self);
    /* 02B */ float (*ComputeScaledTime)(NiFloatExtraDataController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiFloatExtraDataController* self);
    /* 02D */ bool (*IsStreamable)(NiFloatExtraDataController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiFloatExtraDataController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiFloatExtraDataController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiFloatExtraDataController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiFloatExtraDataController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiFloatExtraDataController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiFloatExtraDataController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiFloatExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiFloatExtraDataController* self);
    /* 036 */ const char* (*GetCtlrID)(NiFloatExtraDataController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiFloatExtraDataController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiFloatExtraDataController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiFloatExtraDataController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiFloatExtraDataController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiFloatExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiFloatExtraDataController_vtbl) == 0x1E8, "NiFloatExtraDataController vtable");

struct NiFloatExtraDataController : public NiExtraDataController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatExtraDataController();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f69530
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f68f90
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f69070
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f69080
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f69090
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f690a0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f690b0
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f691a0
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  retail: sub_140f69280
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140f69300
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize) override; // slot 039  retail: sub_140f69370
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f69420

    // flat union member was: const NiFloatExtraDataController_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiFloatExtraDataController* CreateClone(char* kCloning /* name src: FO4_PDB */); // sub_140f68f90
    SKD_METHOD NiFloatExtraDataController* Construct_140f69170(char** ctorArgs /* src: GUESS (low) */); // sub_140f69170
    SKD_METHOD void Update(float* time /* src: GUESS (high) */);           // sub_140f691a0
    __declspec(noinline) void* CreatePoseInterpolator();           // sub_140f69280
    SKD_METHOD void SynchronizePoseInterpolator(char* obj /* src: GUESS (low) */);           // sub_140f69300
    __declspec(noinline) void* CreateBlendInterpolator(void* index /* src: GUESS (low) */, bool managerControlled, void* accumulateAnimations, float weightThreshold, unsigned char arraySize);           // sub_140f69370
    SKD_METHOD NiFloatExtraDataController* Construct_140f693f0(); // sub_140f693f0
    SKD_METHOD NiFloatExtraDataController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f694f0
    static __declspec(noinline) NiFloatExtraDataController* CreateObject(); // sub_140f690c0
    static __declspec(noinline) void* CreateClone_140f69440();    // sub_140f69440
};

static_assert(sizeof(NiFloatExtraDataController) == 0x60, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, _refCount) == 0x08, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, unk0C) == 0x0C, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, flags) == 0x10, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, pad12) == 0x12, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, frequency) == 0x14, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, phase) == 0x18, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, loKeyTime) == 0x1C, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, hiKeyTime) == 0x20, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, startTime) == 0x24, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, lastTime) == 0x28, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, weightedLastTime) == 0x2C, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, scaledTime) == 0x30, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, unk34) == 0x34, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, target) == 0x38, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, next) == 0x40, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, interpolator) == 0x48, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, extraDataName) == 0x50, "NiFloatExtraDataController layout");
static_assert(offsetof(NiFloatExtraDataController, extraData) == 0x58, "NiFloatExtraDataController layout");
