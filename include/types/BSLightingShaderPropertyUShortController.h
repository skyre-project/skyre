// BSLightingShaderPropertyUShortController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderPropertyUShortController/BSLightingShaderPropertyUShortController.cpp, src/engine/bsgraphics/BSLightingShaderPropertyUShortController/BSLightingShaderPropertyUShortController_p2.cpp;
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
struct BSLightingShaderPropertyUShortController;

struct BSLightingShaderPropertyUShortController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderPropertyUShortController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLightingShaderPropertyUShortController* self);
    /* 002 */ void* (*GetRTTI)(BSLightingShaderPropertyUShortController* self);
    /* 003 */ NiNode* (*AsNode)(BSLightingShaderPropertyUShortController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLightingShaderPropertyUShortController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLightingShaderPropertyUShortController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLightingShaderPropertyUShortController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLightingShaderPropertyUShortController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLightingShaderPropertyUShortController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLightingShaderPropertyUShortController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLightingShaderPropertyUShortController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLightingShaderPropertyUShortController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLightingShaderPropertyUShortController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLightingShaderPropertyUShortController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLightingShaderPropertyUShortController* self);
    /* 00F */ void* (*AsNiTriShape)(BSLightingShaderPropertyUShortController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLightingShaderPropertyUShortController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLightingShaderPropertyUShortController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLightingShaderPropertyUShortController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLightingShaderPropertyUShortController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLightingShaderPropertyUShortController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLightingShaderPropertyUShortController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLightingShaderPropertyUShortController* self);
    /* 017 */ NiObject* (*CreateClone)(BSLightingShaderPropertyUShortController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLightingShaderPropertyUShortController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLightingShaderPropertyUShortController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLightingShaderPropertyUShortController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLightingShaderPropertyUShortController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLightingShaderPropertyUShortController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLightingShaderPropertyUShortController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLightingShaderPropertyUShortController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLightingShaderPropertyUShortController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLightingShaderPropertyUShortController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLightingShaderPropertyUShortController* self);
    /* 022 */ void* (*GetGroup)(BSLightingShaderPropertyUShortController* self);
    /* 023 */ void (*SetGroup)(BSLightingShaderPropertyUShortController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLightingShaderPropertyUShortController* self);
    /* 025 */ void (*Start)(BSLightingShaderPropertyUShortController* self, float time);
    /* 026 */ void (*Stop)(BSLightingShaderPropertyUShortController* self);
    /* 027 */ void (*Update)(BSLightingShaderPropertyUShortController* self, void* data);
    /* 028 */ void (*SetTarget)(BSLightingShaderPropertyUShortController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSLightingShaderPropertyUShortController* self);
    /* 02A */ bool (*IsVertexController)(BSLightingShaderPropertyUShortController* self);
    /* 02B */ float (*ComputeScaledTime)(BSLightingShaderPropertyUShortController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSLightingShaderPropertyUShortController* self);
    /* 02D */ bool (*IsStreamable)(BSLightingShaderPropertyUShortController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSLightingShaderPropertyUShortController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSLightingShaderPropertyUShortController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSLightingShaderPropertyUShortController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSLightingShaderPropertyUShortController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSLightingShaderPropertyUShortController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSLightingShaderPropertyUShortController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSLightingShaderPropertyUShortController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSLightingShaderPropertyUShortController* self);
    /* 036 */ const char* (*GetCtlrID)(BSLightingShaderPropertyUShortController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSLightingShaderPropertyUShortController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSLightingShaderPropertyUShortController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSLightingShaderPropertyUShortController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSLightingShaderPropertyUShortController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSLightingShaderPropertyUShortController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(BSLightingShaderPropertyUShortController_vtbl) == 0x1F0, "BSLightingShaderPropertyUShortController vtable");

struct BSLightingShaderPropertyUShortController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderPropertyUShortController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157b5a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14157b090
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14157b1a0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157b200
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157b260
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14157b270
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157b2d0
    virtual __declspec(noinline) void PostLinkObject(NiStream* stream) override; // slot 01E  sub_14157b200
    virtual void Update(void* data) override;           // slot 027  retail: sub_14157b3c0
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_14157b590
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157b3f0
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_14157b440

    // flat union member was: const BSLightingShaderPropertyUShortController_vtbl* vtbl; // classhdr: vtable access

    uint32_t type;                            // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_14157b270(NiStream* ctx /* src: GUESS (low) */); // sub_14157b270
    SKD_METHOD BSLightingShaderPropertyUShortController* Construct();           // sub_14157b390
    SKD_METHOD char InterpTargetIsCorrectType(void* obj /* src: GUESS (low) */); // sub_14157b3f0
    SKD_METHOD BSLightingShaderPropertyUShortController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14157b520
    SKD_METHOD unsigned int CopyMembers(char* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_14157b170
    SKD_METHOD void* CreateClone_14157b090(__int64 cloningProcess); // sub_14157b090
    static __declspec(noinline) BSLightingShaderPropertyUShortController* CreateObject(); // sub_14157b2e0
    SKD_METHOD void GetTargetFloatValue_14157b440(float* out); // sub_14157b440
    static __declspec(noinline) BSLightingShaderPropertyUShortController* Create(); // sub_14157b470
};

static_assert(sizeof(BSLightingShaderPropertyUShortController) == 0x58, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, _refCount) == 0x08, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, unk0C) == 0x0C, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, flags) == 0x10, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, pad12) == 0x12, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, frequency) == 0x14, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, phase) == 0x18, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, loKeyTime) == 0x1C, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, hiKeyTime) == 0x20, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, startTime) == 0x24, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, lastTime) == 0x28, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, weightedLastTime) == 0x2C, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, scaledTime) == 0x30, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, unk34) == 0x34, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, target) == 0x38, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, next) == 0x40, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, interpolator) == 0x48, "BSLightingShaderPropertyUShortController layout");
static_assert(offsetof(BSLightingShaderPropertyUShortController, type) == 0x50, "BSLightingShaderPropertyUShortController layout");
