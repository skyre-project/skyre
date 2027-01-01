// BSEffectShaderPropertyFloatController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShaderPropertyFloatController/BSEffectShaderPropertyFloatController.cpp, src/game/misc/BSEffectShaderPropertyFloatController/BSEffectShaderPropertyFloatController_p2.cpp;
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
struct NiBlendFloatInterpolator;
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
struct BSEffectShaderPropertyFloatController;

struct Opaque_14157bba0_ctx;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct BSEffectShaderPropertyFloatController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEffectShaderPropertyFloatController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSEffectShaderPropertyFloatController* self);
    /* 002 */ void* (*GetRTTI)(BSEffectShaderPropertyFloatController* self);
    /* 003 */ NiNode* (*AsNode)(BSEffectShaderPropertyFloatController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSEffectShaderPropertyFloatController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSEffectShaderPropertyFloatController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSEffectShaderPropertyFloatController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSEffectShaderPropertyFloatController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSEffectShaderPropertyFloatController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSEffectShaderPropertyFloatController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSEffectShaderPropertyFloatController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSEffectShaderPropertyFloatController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSEffectShaderPropertyFloatController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSEffectShaderPropertyFloatController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSEffectShaderPropertyFloatController* self);
    /* 00F */ void* (*AsNiTriShape)(BSEffectShaderPropertyFloatController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSEffectShaderPropertyFloatController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSEffectShaderPropertyFloatController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSEffectShaderPropertyFloatController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSEffectShaderPropertyFloatController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSEffectShaderPropertyFloatController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSEffectShaderPropertyFloatController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSEffectShaderPropertyFloatController* self);
    /* 017 */ NiObject* (*CreateClone)(BSEffectShaderPropertyFloatController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSEffectShaderPropertyFloatController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSEffectShaderPropertyFloatController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSEffectShaderPropertyFloatController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSEffectShaderPropertyFloatController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSEffectShaderPropertyFloatController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSEffectShaderPropertyFloatController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSEffectShaderPropertyFloatController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSEffectShaderPropertyFloatController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSEffectShaderPropertyFloatController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSEffectShaderPropertyFloatController* self);
    /* 022 */ void* (*GetGroup)(BSEffectShaderPropertyFloatController* self);
    /* 023 */ void (*SetGroup)(BSEffectShaderPropertyFloatController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSEffectShaderPropertyFloatController* self);
    /* 025 */ void (*Start)(BSEffectShaderPropertyFloatController* self, float time);
    /* 026 */ void (*Stop)(BSEffectShaderPropertyFloatController* self);
    /* 027 */ void (*Update)(BSEffectShaderPropertyFloatController* self, void* data);
    /* 028 */ void (*SetTarget)(BSEffectShaderPropertyFloatController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSEffectShaderPropertyFloatController* self);
    /* 02A */ bool (*IsVertexController)(BSEffectShaderPropertyFloatController* self);
    /* 02B */ float (*ComputeScaledTime)(BSEffectShaderPropertyFloatController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSEffectShaderPropertyFloatController* self);
    /* 02D */ bool (*IsStreamable)(BSEffectShaderPropertyFloatController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSEffectShaderPropertyFloatController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSEffectShaderPropertyFloatController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSEffectShaderPropertyFloatController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSEffectShaderPropertyFloatController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSEffectShaderPropertyFloatController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSEffectShaderPropertyFloatController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSEffectShaderPropertyFloatController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSEffectShaderPropertyFloatController* self);
    /* 036 */ const char* (*GetCtlrID)(BSEffectShaderPropertyFloatController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSEffectShaderPropertyFloatController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSEffectShaderPropertyFloatController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSEffectShaderPropertyFloatController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSEffectShaderPropertyFloatController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSEffectShaderPropertyFloatController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(BSEffectShaderPropertyFloatController_vtbl) == 0x1F0, "BSEffectShaderPropertyFloatController vtable");

struct BSEffectShaderPropertyFloatController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEffectShaderPropertyFloatController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157c250
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14157bba0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_14157bcb0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157bd10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157bd70
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14157bd80
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157bde0
    virtual void Update(void* data) override;           // slot 027  retail: sub_14157bed0
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_14157c240
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157c0a0
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_14157c0f0

    // flat union member was: const BSEffectShaderPropertyFloatController_vtbl* vtbl; // classhdr: vtable access

    int32_t type;                             // 50  std::int32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEffectShaderPropertyFloatController* CreateClone(Opaque_14157bba0_ctx* kCloning /* name src: FO4_PDB */);           // sub_14157bba0
    SKD_METHOD int LoadBinary_14157bcb0(NiStream* kStream /* name src: FO4_PDB */); // sub_14157bcb0
    SKD_METHOD void LinkObject(BSStream* kStream /* name src: FO4_PDB */);       // sub_14157bd10
    SKD_METHOD int BSEffectShaderPropertyFloatController:: LoadBinary_14157bd80(NiStream* stream /* src: GUESS (medium) */); // sub_14157bd80
    SKD_METHOD BSEffectShaderPropertyFloatController* Construct();           // sub_14157bea0
    SKD_METHOD void Update(float* time /* src: GUESS (high) */);           // sub_14157bed0
    SKD_METHOD char InterpTargetIsCorrectType(void* source /* src: GUESS (medium) */); // sub_14157c0a0
    SKD_METHOD BSEffectShaderPropertyFloatController* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14157c1d0
    SKD_METHOD unsigned int CopyMembers(BSEffectShaderPropertyFloatController* pkDest /* name src: FO4_PDB */, char* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_14157bc80
    static __declspec(noinline) BSEffectShaderPropertyFloatController* CreateObject(); // sub_14157bdf0
    static __declspec(noinline) BSEffectShaderPropertyFloatController* Create(); // sub_14157c120
};

static_assert(sizeof(BSEffectShaderPropertyFloatController) == 0x58, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, _refCount) == 0x08, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, unk0C) == 0x0C, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, flags) == 0x10, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, pad12) == 0x12, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, frequency) == 0x14, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, phase) == 0x18, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, loKeyTime) == 0x1C, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, hiKeyTime) == 0x20, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, startTime) == 0x24, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, lastTime) == 0x28, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, weightedLastTime) == 0x2C, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, scaledTime) == 0x30, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, unk34) == 0x34, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, target) == 0x38, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, next) == 0x40, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, interpolator) == 0x48, "BSEffectShaderPropertyFloatController layout");
static_assert(offsetof(BSEffectShaderPropertyFloatController, type) == 0x50, "BSEffectShaderPropertyFloatController layout");
