// NiLightColorController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiLightColorController/NiLightColorController.cpp, src/netimmerse/NiAnimation/NiLightColorController/NiLightColorController_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPoint3InterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPoint3InterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPoint3InterpController.h"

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
struct NiLightColorController;

struct NiLightColorController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiLightColorController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiLightColorController* self);
    /* 002 */ void* (*GetRTTI)(NiLightColorController* self);
    /* 003 */ NiNode* (*AsNode)(NiLightColorController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiLightColorController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiLightColorController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiLightColorController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiLightColorController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiLightColorController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiLightColorController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiLightColorController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiLightColorController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiLightColorController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiLightColorController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiLightColorController* self);
    /* 00F */ void* (*AsNiTriShape)(NiLightColorController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiLightColorController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiLightColorController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiLightColorController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiLightColorController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiLightColorController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiLightColorController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiLightColorController* self);
    /* 017 */ NiObject* (*CreateClone)(NiLightColorController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiLightColorController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiLightColorController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiLightColorController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiLightColorController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiLightColorController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiLightColorController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiLightColorController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiLightColorController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiLightColorController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiLightColorController* self);
    /* 022 */ void* (*GetGroup)(NiLightColorController* self);
    /* 023 */ void (*SetGroup)(NiLightColorController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiLightColorController* self);
    /* 025 */ void (*Start)(NiLightColorController* self, float time);
    /* 026 */ void (*Stop)(NiLightColorController* self);
    /* 027 */ void (*Update)(NiLightColorController* self, void* data);
    /* 028 */ void (*SetTarget)(NiLightColorController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiLightColorController* self);
    /* 02A */ bool (*IsVertexController)(NiLightColorController* self);
    /* 02B */ float (*ComputeScaledTime)(NiLightColorController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiLightColorController* self);
    /* 02D */ bool (*IsStreamable)(NiLightColorController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiLightColorController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiLightColorController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiLightColorController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiLightColorController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiLightColorController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiLightColorController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiLightColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiLightColorController* self);
    /* 036 */ const char* (*GetCtlrID)(NiLightColorController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiLightColorController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiLightColorController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiLightColorController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiLightColorController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiLightColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetPoint3Value;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiLightColorController_vtbl) == 0x1F0, "NiLightColorController vtable");

struct NiLightColorController : public NiPoint3InterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiLightColorController();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7ec90
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f7e4c0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f7e5d0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7e630
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7e640
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7e660
    virtual SKD_METHOD bool IsEqual(NiObject* kStream /* name src: FO4_PDB */) override; // slot 01C  sub_140f7e640
    virtual SKD_METHOD void Update(void* pTime__p /* src: GUESS (medium) */) override; // slot 027  sub_140f7e850
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_140f7ea80
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f7eaa0
    virtual void GetTargetPoint3Value() override;       // slot 03D  retail: sub_140f7eaf0

    // flat union member was: const NiLightColorController_vtbl* vtbl;      // classhdr: vtable access

    uint8_t targetColorFlags;                 // 50  std::uint8_t  // src: GUESS (confidence: medium) (bit 0 chooses whether the light's ambient or diffuse colour is animated)
    unsigned char _pad_51[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 LoadBinary_140f7e5d0(NiStream* context /* src: GUESS (low) */); // sub_140f7e5d0
    SKD_METHOD int SaveBinary_140f7e660(NiStream* kStream /* name src: FO4_PDB */); // sub_140f7e660
    SKD_METHOD NiLightColorController* Construct();           // sub_140f7e7d0
    SKD_METHOD void Destruct();                         // sub_140f7e800
    SKD_METHOD char InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */);           // sub_140f7eaa0
    SKD_METHOD long long GetTargetPoint3Value(float* kValue /* name src: FO4_PDB */);           // sub_140f7eaf0
    SKD_METHOD NiLightColorController* DeletingDtor(unsigned int flags);       // sub_140f7ec20
    SKD_METHOD long long CopyMembers(NiLightColorController* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f7e5a0
    SKD_METHOD void* CreateClone_140f7e4c0(__int64 cloneProc); // sub_140f7e4c0
    static __declspec(noinline) NiLightColorController* CreateObject(); // sub_140f7e710
    static __declspec(noinline) NiLightColorController* Create(); // sub_140f7eb60
};

static_assert(sizeof(NiLightColorController) == 0x58, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, _refCount) == 0x08, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, unk0C) == 0x0C, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, flags) == 0x10, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, pad12) == 0x12, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, frequency) == 0x14, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, phase) == 0x18, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, loKeyTime) == 0x1C, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, hiKeyTime) == 0x20, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, startTime) == 0x24, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, lastTime) == 0x28, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, weightedLastTime) == 0x2C, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, scaledTime) == 0x30, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, unk34) == 0x34, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, target) == 0x38, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, next) == 0x40, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, interpolator) == 0x48, "NiLightColorController layout");
static_assert(offsetof(NiLightColorController, targetColorFlags) == 0x50, "NiLightColorController layout");
