// NiExtraDataController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiExtraDataController/NiExtraDataController.cpp, src/netimmerse/NiAnimation/NiExtraDataController/NiExtraDataController_p2.cpp;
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
struct NiExtraDataController;

struct NiCloningProcess;  // classhdr: method type
struct NiExtraDataController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiExtraDataController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiExtraDataController* self);
    /* 002 */ void* (*GetRTTI)(NiExtraDataController* self);
    /* 003 */ NiNode* (*AsNode)(NiExtraDataController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiExtraDataController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiExtraDataController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiExtraDataController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiExtraDataController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiExtraDataController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiExtraDataController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiExtraDataController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiExtraDataController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiExtraDataController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiExtraDataController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiExtraDataController* self);
    /* 00F */ void* (*AsNiTriShape)(NiExtraDataController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiExtraDataController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiExtraDataController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiExtraDataController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiExtraDataController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiExtraDataController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiExtraDataController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiExtraDataController* self);
    /* 017 */ NiObject* (*CreateClone)(NiExtraDataController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiExtraDataController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiExtraDataController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiExtraDataController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiExtraDataController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiExtraDataController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiExtraDataController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiExtraDataController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiExtraDataController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiExtraDataController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiExtraDataController* self);
    /* 022 */ void* (*GetGroup)(NiExtraDataController* self);
    /* 023 */ void (*SetGroup)(NiExtraDataController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiExtraDataController* self);
    /* 025 */ void (*Start)(NiExtraDataController* self, float time);
    /* 026 */ void (*Stop)(NiExtraDataController* self);
    /* 027 */ void (*Update)(NiExtraDataController* self, void* data);
    /* 028 */ void (*SetTarget)(NiExtraDataController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiExtraDataController* self);
    /* 02A */ bool (*IsVertexController)(NiExtraDataController* self);
    /* 02B */ float (*ComputeScaledTime)(NiExtraDataController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiExtraDataController* self);
    /* 02D */ bool (*IsStreamable)(NiExtraDataController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiExtraDataController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiExtraDataController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiExtraDataController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiExtraDataController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiExtraDataController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiExtraDataController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiExtraDataController* self);
    /* 036 */ const char* (*GetCtlrID)(NiExtraDataController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiExtraDataController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiExtraDataController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiExtraDataController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiExtraDataController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiExtraDataController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiExtraDataController_vtbl) == 0x1E8, "NiExtraDataController vtable");

struct NiFloatExtraDataController;  // classhdr: method type
struct NiExtraDataController : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiExtraDataController();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f97440
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140f96df0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f96e30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f96e40
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f96e90
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f96ed0
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140f97060
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140f97180
    virtual SKD_METHOD void SetTarget(NiObjectNET* pkTarget /* name src: FO4_PDB */) override; // slot 028  sub_140f96fc0
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_140f971f0
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f972a0

    // flat union member was: const NiExtraDataController_vtbl* vtbl;       // classhdr: vtable access

    clib::BSFixedString extraDataName;        // 50  BSFixedString  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    NiFloatExtraData* extraData;              // 58  (run time: NiFloatExtraData)  // src: GAMEBRYO_SRC +0x58 (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char ProcessVisitor(NiStream* visitor /* src: GUESS (low) */); // sub_140f96e40
    SKD_METHOD void SaveBinary_140f96e90(NiStream* kStream /* name src: FO4_PDB */); // sub_140f96e90
    SKD_METHOD void Destruct_140f96f40();               // sub_140f96f40
    SKD_METHOD unsigned long long ProcessClone(NiCloningProcess* map /* src: GUESS (medium) */);     // sub_140f97060
    SKD_METHOD void PostLinkObject();                   // sub_140f97180
    __declspec(noinline) NiExtraDataController* Construct_140f97200(char** other /* src: GUESS (low) */); // sub_140f97200
    __declspec(noinline) NiExtraDataController* CControlRectTracker(); // sub_140f97260
    SKD_METHOD char InterpTargetIsCorrectType(char* pkTarget__p /* name src: FO4_PDB */);           // sub_140f972a0
    SKD_METHOD void Destruct_140f97360();               // sub_140f97360
    SKD_METHOD NiExtraDataController* DeletingDtor(unsigned int flags);       // sub_140f973a0
    SKD_METHOD char** CopyMembers(NiFloatExtraDataController* pkDest /* name src: FO4_PDB */, char* kCloning /* name src: FO4_PDB */); // sub_140f96db0
    SKD_METHOD char* GetCtlrID_140f971f0();             // sub_140f971f0
};

static_assert(sizeof(NiExtraDataController) == 0x60, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, _refCount) == 0x08, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, unk0C) == 0x0C, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, flags) == 0x10, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, pad12) == 0x12, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, frequency) == 0x14, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, phase) == 0x18, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, loKeyTime) == 0x1C, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, hiKeyTime) == 0x20, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, startTime) == 0x24, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, lastTime) == 0x28, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, weightedLastTime) == 0x2C, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, scaledTime) == 0x30, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, unk34) == 0x34, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, target) == 0x38, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, next) == 0x40, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, interpolator) == 0x48, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, extraDataName) == 0x50, "NiExtraDataController layout");
static_assert(offsetof(NiExtraDataController, extraData) == 0x58, "NiExtraDataController layout");
