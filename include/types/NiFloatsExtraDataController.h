// NiFloatsExtraDataController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatsExtraDataController/NiFloatsExtraDataController.cpp, src/netimmerse/NiAnimation/NiFloatsExtraDataController/NiFloatsExtraDataController_p2.cpp;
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
struct NiFloatsExtraDataController;

struct NiFloatsExtraDataController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatsExtraDataController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatsExtraDataController* self);
    /* 002 */ void* (*GetRTTI)(NiFloatsExtraDataController* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatsExtraDataController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatsExtraDataController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatsExtraDataController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatsExtraDataController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatsExtraDataController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatsExtraDataController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatsExtraDataController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatsExtraDataController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatsExtraDataController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatsExtraDataController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatsExtraDataController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatsExtraDataController* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatsExtraDataController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatsExtraDataController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatsExtraDataController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatsExtraDataController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatsExtraDataController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatsExtraDataController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatsExtraDataController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatsExtraDataController* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatsExtraDataController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatsExtraDataController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatsExtraDataController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatsExtraDataController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatsExtraDataController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatsExtraDataController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatsExtraDataController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatsExtraDataController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatsExtraDataController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatsExtraDataController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatsExtraDataController* self);
    /* 022 */ void* (*GetGroup)(NiFloatsExtraDataController* self);
    /* 023 */ void (*SetGroup)(NiFloatsExtraDataController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatsExtraDataController* self);
    /* 025 */ void (*Start)(NiFloatsExtraDataController* self, float time);
    /* 026 */ void (*Stop)(NiFloatsExtraDataController* self);
    /* 027 */ void (*Update)(NiFloatsExtraDataController* self, void* data);
    /* 028 */ void (*SetTarget)(NiFloatsExtraDataController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiFloatsExtraDataController* self);
    /* 02A */ bool (*IsVertexController)(NiFloatsExtraDataController* self);
    /* 02B */ float (*ComputeScaledTime)(NiFloatsExtraDataController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiFloatsExtraDataController* self);
    /* 02D */ bool (*IsStreamable)(NiFloatsExtraDataController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiFloatsExtraDataController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiFloatsExtraDataController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiFloatsExtraDataController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiFloatsExtraDataController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiFloatsExtraDataController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiFloatsExtraDataController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiFloatsExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiFloatsExtraDataController* self);
    /* 036 */ const char* (*GetCtlrID)(NiFloatsExtraDataController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiFloatsExtraDataController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiFloatsExtraDataController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiFloatsExtraDataController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiFloatsExtraDataController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiFloatsExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiFloatsExtraDataController_vtbl) == 0x1E8, "NiFloatsExtraDataController vtable");

struct NiFloatsExtraDataController : public NiExtraDataController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatsExtraDataController();      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7cd50
    virtual SKD_METHOD NiFloatsExtraDataController* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f7c4d0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f7c5f0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7c650
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7c660
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7c670
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (low) */) override; // slot 01C  sub_140f7c6d0
    virtual SKD_METHOD void Update(void* pTime__p /* src: GUESS (medium) pointer to the current time value */) override; // slot 027  sub_140f7c880
    virtual SKD_METHOD const char* GetCtlrID() override; // slot 036  sub_140f7caf0
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f7c960
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* listHead__p /* src: GUESS (low) */, uint16_t index) override; // slot 038  sub_140f7c9f0
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulate /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) override; // slot 039  sub_140f7ca70
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f7cc20

    // flat union member was: const NiFloatsExtraDataController_vtbl* vtbl; // classhdr: vtable access

    int32_t floatsExtraDataIndex;             // 60  std::int32_t  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    unsigned char _pad_64[0x4];
    clib::BSFixedString ctlrID;               // 68  BSFixedString  // src: GAMEBRYO_SRC +0x68 (old: unk68)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f7c670(NiStream* ctx /* src: GUESS (low) */); // sub_140f7c670
    __declspec(noinline) long long Construct_140f7c7f0(long long baseArg /* src: GUESS (low) */, int value60 /* src: GUESS (low) */); // sub_140f7c7f0
    SKD_METHOD void Destruct();                         // sub_140f7c850
    __declspec(noinline) NiFloatsExtraDataController* Construct_140f7cbd0(); // sub_140f7cbd0
    SKD_METHOD NiFloatsExtraDataController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f7cd00
    SKD_METHOD unsigned int CopyMembers(NiFloatsExtraDataController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f7c5c0
    static SKD_METHOD NiFloatsExtraDataController* CreateObject(); // sub_140f7c720
    static SKD_METHOD NiFloatsExtraDataController* Create(); // sub_140f7cc40
};

static_assert(sizeof(NiFloatsExtraDataController) == 0x70, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, _refCount) == 0x08, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, unk0C) == 0x0C, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, flags) == 0x10, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, pad12) == 0x12, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, frequency) == 0x14, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, phase) == 0x18, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, loKeyTime) == 0x1C, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, hiKeyTime) == 0x20, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, startTime) == 0x24, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, lastTime) == 0x28, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, weightedLastTime) == 0x2C, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, scaledTime) == 0x30, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, unk34) == 0x34, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, target) == 0x38, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, next) == 0x40, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, interpolator) == 0x48, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, extraDataName) == 0x50, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, extraData) == 0x58, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, floatsExtraDataIndex) == 0x60, "NiFloatsExtraDataController layout");
static_assert(offsetof(NiFloatsExtraDataController, ctlrID) == 0x68, "NiFloatsExtraDataController layout");
