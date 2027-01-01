// NiFloatsExtraDataPoint3Controller -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatsExtraDataPoint3Controller/NiFloatsExtraDataPoint3Controller.cpp, src/netimmerse/NiAnimation/NiFloatsExtraDataPoint3Controller/NiFloatsExtraDataPoint3Controller_p2.cpp;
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
struct NiFloatsExtraDataPoint3Controller;

struct NiFloatsExtraDataPoint3Controller_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatsExtraDataPoint3Controller* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatsExtraDataPoint3Controller* self);
    /* 002 */ void* (*GetRTTI)(NiFloatsExtraDataPoint3Controller* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatsExtraDataPoint3Controller* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatsExtraDataPoint3Controller* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatsExtraDataPoint3Controller* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatsExtraDataPoint3Controller* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatsExtraDataPoint3Controller* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatsExtraDataPoint3Controller* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatsExtraDataPoint3Controller* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatsExtraDataPoint3Controller* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatsExtraDataPoint3Controller* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatsExtraDataPoint3Controller* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatsExtraDataPoint3Controller* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatsExtraDataPoint3Controller* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatsExtraDataPoint3Controller* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatsExtraDataPoint3Controller* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatsExtraDataPoint3Controller* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatsExtraDataPoint3Controller* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatsExtraDataPoint3Controller* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatsExtraDataPoint3Controller* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatsExtraDataPoint3Controller* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatsExtraDataPoint3Controller* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatsExtraDataPoint3Controller* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatsExtraDataPoint3Controller* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatsExtraDataPoint3Controller* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatsExtraDataPoint3Controller* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatsExtraDataPoint3Controller* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatsExtraDataPoint3Controller* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatsExtraDataPoint3Controller* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatsExtraDataPoint3Controller* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatsExtraDataPoint3Controller* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatsExtraDataPoint3Controller* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatsExtraDataPoint3Controller* self);
    /* 022 */ void* (*GetGroup)(NiFloatsExtraDataPoint3Controller* self);
    /* 023 */ void (*SetGroup)(NiFloatsExtraDataPoint3Controller* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatsExtraDataPoint3Controller* self);
    /* 025 */ void (*Start)(NiFloatsExtraDataPoint3Controller* self, float time);
    /* 026 */ void (*Stop)(NiFloatsExtraDataPoint3Controller* self);
    /* 027 */ void (*Update)(NiFloatsExtraDataPoint3Controller* self, void* data);
    /* 028 */ void (*SetTarget)(NiFloatsExtraDataPoint3Controller* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiFloatsExtraDataPoint3Controller* self);
    /* 02A */ bool (*IsVertexController)(NiFloatsExtraDataPoint3Controller* self);
    /* 02B */ float (*ComputeScaledTime)(NiFloatsExtraDataPoint3Controller* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiFloatsExtraDataPoint3Controller* self);
    /* 02D */ bool (*IsStreamable)(NiFloatsExtraDataPoint3Controller* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiFloatsExtraDataPoint3Controller* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiFloatsExtraDataPoint3Controller* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiFloatsExtraDataPoint3Controller* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiFloatsExtraDataPoint3Controller* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiFloatsExtraDataPoint3Controller* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiFloatsExtraDataPoint3Controller* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiFloatsExtraDataPoint3Controller* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiFloatsExtraDataPoint3Controller* self);
    /* 036 */ const char* (*GetCtlrID)(NiFloatsExtraDataPoint3Controller* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiFloatsExtraDataPoint3Controller* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiFloatsExtraDataPoint3Controller* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiFloatsExtraDataPoint3Controller* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiFloatsExtraDataPoint3Controller* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiFloatsExtraDataPoint3Controller* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiFloatsExtraDataPoint3Controller_vtbl) == 0x1E8, "NiFloatsExtraDataPoint3Controller vtable");

struct NiFloatsExtraDataPoint3Controller : public NiExtraDataController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatsExtraDataPoint3Controller(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7d680
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f7cd60
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f7ce70
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7ced0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7cee0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7cef0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f7cf50
    virtual SKD_METHOD void Update(void* UpdateData /* name src: FO4_PDB */) override; // slot 027  sub_140f7d0d0
    virtual __declspec(noinline) const char* GetCtlrID() override; // slot 036  sub_140f7d430
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f7d200
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* item /* src: GUESS (low) */, uint16_t /*index*/) override; // slot 038  sub_140f7d2e0
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) override; // slot 039  sub_140f7d3b0
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f7d550

    // flat union member was: const NiFloatsExtraDataPoint3Controller_vtbl* vtbl; // classhdr: vtable access

    int32_t floatsExtraDataIndex;             // 60  std::int32_t  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    unsigned char _pad_64[0x4];
    clib::BSFixedString ctlrID;               // 68  BSFixedString  // src: GAMEBRYO_SRC +0x68 (old: unk68)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiFloatsExtraDataPoint3Controller* Clone(void* kCloning /* name src: FO4_PDB */); // sub_140f7cd60
    SKD_METHOD void SaveBinary_140f7cef0(NiStream* ctx /* src: GUESS (low) */); // sub_140f7cef0
    SKD_METHOD NiFloatsExtraDataPoint3Controller* Construct_140f7d060(void* kFloatsExtraDataName /* name src: FO4_PDB */, int iFloatsExtraDataIndex /* name src: FO4_PDB */); // sub_140f7d060
    SKD_METHOD long long Destruct();                    // sub_140f7d0a0
    SKD_METHOD NiFloatsExtraDataPoint3Controller* Construct_140f7d510(); // sub_140f7d510
    SKD_METHOD NiFloatsExtraDataPoint3Controller* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140f7d630
    SKD_METHOD unsigned int CopyMembers(NiFloatsExtraDataPoint3Controller* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f7ce40
    static __declspec(noinline) NiFloatsExtraDataPoint3Controller* CreateObject(); // sub_140f7cfa0
    static __declspec(noinline) NiFloatsExtraDataPoint3Controller* Create(); // sub_140f7d570
};

static_assert(sizeof(NiFloatsExtraDataPoint3Controller) == 0x70, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, _refCount) == 0x08, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, unk0C) == 0x0C, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, flags) == 0x10, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, pad12) == 0x12, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, frequency) == 0x14, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, phase) == 0x18, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, loKeyTime) == 0x1C, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, hiKeyTime) == 0x20, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, startTime) == 0x24, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, lastTime) == 0x28, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, weightedLastTime) == 0x2C, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, scaledTime) == 0x30, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, unk34) == 0x34, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, target) == 0x38, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, next) == 0x40, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, interpolator) == 0x48, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, extraDataName) == 0x50, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, extraData) == 0x58, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, floatsExtraDataIndex) == 0x60, "NiFloatsExtraDataPoint3Controller layout");
static_assert(offsetof(NiFloatsExtraDataPoint3Controller, ctlrID) == 0x68, "NiFloatsExtraDataPoint3Controller layout");
