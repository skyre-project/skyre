// NiMultiTargetTransformController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiMultiTargetTransformController/NiMultiTargetTransformController.cpp, src/netimmerse/NiAnimation/NiMultiTargetTransformController/NiMultiTargetTransformController_p2.cpp, src/netimmerse/NiAnimation/NiMultiTargetTransformController/NiMultiTargetTransformController_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpController.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiBlendInterpolator;
struct NiBlendTransformInterpolator;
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
struct NiMultiTargetTransformController;

struct NiCloningProcess;  // classhdr: method type
struct NiMultiTargetTransformController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiMultiTargetTransformController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiMultiTargetTransformController* self);
    /* 002 */ void* (*GetRTTI)(NiMultiTargetTransformController* self);
    /* 003 */ NiNode* (*AsNode)(NiMultiTargetTransformController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiMultiTargetTransformController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiMultiTargetTransformController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiMultiTargetTransformController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiMultiTargetTransformController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiMultiTargetTransformController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiMultiTargetTransformController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiMultiTargetTransformController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiMultiTargetTransformController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiMultiTargetTransformController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiMultiTargetTransformController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiMultiTargetTransformController* self);
    /* 00F */ void* (*AsNiTriShape)(NiMultiTargetTransformController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiMultiTargetTransformController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiMultiTargetTransformController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiMultiTargetTransformController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiMultiTargetTransformController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiMultiTargetTransformController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiMultiTargetTransformController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiMultiTargetTransformController* self);
    /* 017 */ NiObject* (*CreateClone)(NiMultiTargetTransformController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiMultiTargetTransformController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiMultiTargetTransformController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiMultiTargetTransformController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiMultiTargetTransformController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiMultiTargetTransformController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiMultiTargetTransformController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiMultiTargetTransformController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiMultiTargetTransformController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiMultiTargetTransformController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiMultiTargetTransformController* self);
    /* 022 */ void* (*GetGroup)(NiMultiTargetTransformController* self);
    /* 023 */ void (*SetGroup)(NiMultiTargetTransformController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiMultiTargetTransformController* self);
    /* 025 */ void (*Start)(NiMultiTargetTransformController* self, float time);
    /* 026 */ void (*Stop)(NiMultiTargetTransformController* self);
    /* 027 */ void (*Update)(NiMultiTargetTransformController* self, void* data);
    /* 028 */ void (*SetTarget)(NiMultiTargetTransformController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiMultiTargetTransformController* self);
    /* 02A */ bool (*IsVertexController)(NiMultiTargetTransformController* self);
    /* 02B */ float (*ComputeScaledTime)(NiMultiTargetTransformController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiMultiTargetTransformController* self);
    /* 02D */ bool (*IsStreamable)(NiMultiTargetTransformController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiMultiTargetTransformController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiMultiTargetTransformController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiMultiTargetTransformController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiMultiTargetTransformController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiMultiTargetTransformController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiMultiTargetTransformController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiMultiTargetTransformController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiMultiTargetTransformController* self);
    /* 036 */ const char* (*GetCtlrID)(NiMultiTargetTransformController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiMultiTargetTransformController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiMultiTargetTransformController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiMultiTargetTransformController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiMultiTargetTransformController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiMultiTargetTransformController* self, NiInterpolator* interpolator, uint16_t index);
};
static_assert(sizeof(NiMultiTargetTransformController_vtbl) == 0x1E0, "NiMultiTargetTransformController vtable");

struct NiMultiTargetTransformController : public NiInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiMultiTargetTransformController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f5b6a0
    virtual SKD_METHOD NiMultiTargetTransformController* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140f5d5f0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_140f5d7a0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f5d840
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f5d850
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f5d860
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f5d900
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140f5e350
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f5db00
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f5e300
    virtual SKD_METHOD unsigned short GetInterpolatorCount() override; // slot 02F  sub_140f5de10
    virtual const char* GetInterpolatorID(uint16_t index) override; // slot 030  retail: sub_140f5de20
    virtual SKD_METHOD unsigned short GetInterpolatorIndex(const char* pcID /* name src: FO4_PDB */) override; // slot 031  sub_140f5de40
    virtual uint16_t GetInterpolatorIndexFx(void* id) override; // slot 032  retail: sub_140f5dec0
    virtual NiInterpolator* GetInterpolator(uint16_t index) override; // slot 033  retail: sub_140f5df00
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index) override; // slot 034  retail: sub_140f5df20
    virtual void ResetTimeExtrema() override;           // slot 035  retail: sub_140f5df30
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(unsigned short index /* src: GUESS (medium) */) override; // slot 037  sub_140f5e150
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index) override; // slot 038  retail: sub_140f5e250
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize) override; // slot 039  retail: sub_140f5e260
    virtual SKD_METHOD void GuaranteeTimeRange(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) override; // slot 03A  sub_140f5e280
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f5e530

    // flat union member was: const NiMultiTargetTransformController_vtbl* vtbl; // classhdr: vtable access

    NiBlendTransformInterpolator* blendInterps; // 48
    NiAVObject** targets;                     // 50
    uint16_t numInterps;                      // 58  std::uint16_t
    unsigned char _pad_5A[0x2];
    uint32_t pad5C;                           // 5C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiMultiTargetTransformController* DeletingDtor(unsigned int flag);       // sub_140f5b520
    SKD_METHOD void SaveBinary_140f5d860(NiStream* stream); // sub_140f5d860
    SKD_METHOD void DestructImpl();                     // sub_140f5da60
    SKD_METHOD int Update(float* time /* src: GUESS (medium) */);           // sub_140f5db00
    SKD_METHOD char ResetTimeExtrema_140f5df30();       // sub_140f5df30
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);           // sub_140f5e350
    __declspec(noinline) void AllocateStorage(unsigned short numInterps /* src: GUESS (high) */);            // sub_140f5e550
    SKD_METHOD long long CopyMembers(NiMultiTargetTransformController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f5d710
    __declspec(noinline) void ClearInterpolators(long long unusedArg /* src: GUESS (high) */);   // sub_140f5e010
    SKD_METHOD __int64 ReAllocateStorage(unsigned short usCount /* name src: FO4_PDB */);        // sub_140f5e490
    static SKD_METHOD NiMultiTargetTransformController* CreateObject(); // sub_140f5d9a0
    SKD_METHOD unsigned short GetInterpolatorIndexFx_140f5dec0(const clib::BSFixedString* id); // sub_140f5dec0
};

static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, _refCount) == 0x08, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, unk0C) == 0x0C, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, flags) == 0x10, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, pad12) == 0x12, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, frequency) == 0x14, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, phase) == 0x18, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, loKeyTime) == 0x1C, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, hiKeyTime) == 0x20, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, startTime) == 0x24, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, lastTime) == 0x28, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, weightedLastTime) == 0x2C, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, scaledTime) == 0x30, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, unk34) == 0x34, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, target) == 0x38, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, next) == 0x40, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, blendInterps) == 0x48, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, targets) == 0x50, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, numInterps) == 0x58, "NiMultiTargetTransformController layout");
static_assert(offsetof(NiMultiTargetTransformController, pad5C) == 0x5C, "NiMultiTargetTransformController layout");
