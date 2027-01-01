// BSLightingShaderPropertyFloatController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderPropertyFloatController/BSLightingShaderPropertyFloatController.cpp;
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
struct BSLightingShaderPropertyFloatController;

struct BSStream;  // classhdr: method type
struct BSLightingShaderPropertyFloatController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderPropertyFloatController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLightingShaderPropertyFloatController* self);
    /* 002 */ void* (*GetRTTI)(BSLightingShaderPropertyFloatController* self);
    /* 003 */ NiNode* (*AsNode)(BSLightingShaderPropertyFloatController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLightingShaderPropertyFloatController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLightingShaderPropertyFloatController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLightingShaderPropertyFloatController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLightingShaderPropertyFloatController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLightingShaderPropertyFloatController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLightingShaderPropertyFloatController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLightingShaderPropertyFloatController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLightingShaderPropertyFloatController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLightingShaderPropertyFloatController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLightingShaderPropertyFloatController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLightingShaderPropertyFloatController* self);
    /* 00F */ void* (*AsNiTriShape)(BSLightingShaderPropertyFloatController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLightingShaderPropertyFloatController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLightingShaderPropertyFloatController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLightingShaderPropertyFloatController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLightingShaderPropertyFloatController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLightingShaderPropertyFloatController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLightingShaderPropertyFloatController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLightingShaderPropertyFloatController* self);
    /* 017 */ NiObject* (*CreateClone)(BSLightingShaderPropertyFloatController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLightingShaderPropertyFloatController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLightingShaderPropertyFloatController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLightingShaderPropertyFloatController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLightingShaderPropertyFloatController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLightingShaderPropertyFloatController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLightingShaderPropertyFloatController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLightingShaderPropertyFloatController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLightingShaderPropertyFloatController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLightingShaderPropertyFloatController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLightingShaderPropertyFloatController* self);
    /* 022 */ void* (*GetGroup)(BSLightingShaderPropertyFloatController* self);
    /* 023 */ void (*SetGroup)(BSLightingShaderPropertyFloatController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLightingShaderPropertyFloatController* self);
    /* 025 */ void (*Start)(BSLightingShaderPropertyFloatController* self, float time);
    /* 026 */ void (*Stop)(BSLightingShaderPropertyFloatController* self);
    /* 027 */ void (*Update)(BSLightingShaderPropertyFloatController* self, void* data);
    /* 028 */ void (*SetTarget)(BSLightingShaderPropertyFloatController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSLightingShaderPropertyFloatController* self);
    /* 02A */ bool (*IsVertexController)(BSLightingShaderPropertyFloatController* self);
    /* 02B */ float (*ComputeScaledTime)(BSLightingShaderPropertyFloatController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSLightingShaderPropertyFloatController* self);
    /* 02D */ bool (*IsStreamable)(BSLightingShaderPropertyFloatController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSLightingShaderPropertyFloatController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSLightingShaderPropertyFloatController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSLightingShaderPropertyFloatController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSLightingShaderPropertyFloatController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSLightingShaderPropertyFloatController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSLightingShaderPropertyFloatController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSLightingShaderPropertyFloatController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSLightingShaderPropertyFloatController* self);
    /* 036 */ const char* (*GetCtlrID)(BSLightingShaderPropertyFloatController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSLightingShaderPropertyFloatController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSLightingShaderPropertyFloatController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSLightingShaderPropertyFloatController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSLightingShaderPropertyFloatController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSLightingShaderPropertyFloatController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(BSLightingShaderPropertyFloatController_vtbl) == 0x1F0, "BSLightingShaderPropertyFloatController vtable");

struct BSLightingShaderPropertyFloatController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderPropertyFloatController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157b080
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_14157a8f0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14157aa00
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157aa60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157aac0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14157aad0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157ab30
    virtual SKD_METHOD void Update(void* time__p /* src: GUESS (high) */) override; // slot 027  sub_14157ac20
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_14157b070
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157aed0
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_14157af20

    // flat union member was: const BSLightingShaderPropertyFloatController_vtbl* vtbl; // classhdr: vtable access

    uint32_t type;                            // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long LinkObject(BSStream* kStream /* name src: FO4_PDB */ /* src: GUESS (low) */);   // sub_14157aa60
    SKD_METHOD void LoadBinary_14157aad0(NiStream* stream /* src: GUESS (low) */); // sub_14157aad0
    SKD_METHOD BSLightingShaderPropertyFloatController* Construct();           // sub_14157abf0
    SKD_METHOD char InterpTargetIsCorrectType(void* src /* src: GUESS (low) */); // sub_14157aed0
    SKD_METHOD BSLightingShaderPropertyFloatController* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14157b000
    SKD_METHOD unsigned int CopyMembers_14157a9d0(BSLightingShaderPropertyFloatController* pkDest /* name src: FO4_PDB */, void* kCloning__p); // sub_14157a9d0
    static __declspec(noinline) void** CreateObject();            // sub_14157ab40
    static SKD_METHOD void InitSDM();                   // sub_14157ad60
    static __declspec(noinline) BSLightingShaderPropertyFloatController* Create(); // sub_14157af50
};

static_assert(sizeof(BSLightingShaderPropertyFloatController) == 0x58, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, _refCount) == 0x08, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, unk0C) == 0x0C, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, flags) == 0x10, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, pad12) == 0x12, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, frequency) == 0x14, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, phase) == 0x18, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, loKeyTime) == 0x1C, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, hiKeyTime) == 0x20, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, startTime) == 0x24, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, lastTime) == 0x28, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, weightedLastTime) == 0x2C, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, scaledTime) == 0x30, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, unk34) == 0x34, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, target) == 0x38, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, next) == 0x40, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, interpolator) == 0x48, "BSLightingShaderPropertyFloatController layout");
static_assert(offsetof(BSLightingShaderPropertyFloatController, type) == 0x50, "BSLightingShaderPropertyFloatController layout");
