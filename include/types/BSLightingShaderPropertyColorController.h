// BSLightingShaderPropertyColorController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderPropertyColorController/BSLightingShaderPropertyColorController.cpp, src/engine/bsgraphics/BSLightingShaderPropertyColorController/BSLightingShaderPropertyColorController_p2.cpp;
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
struct BSLightingShaderPropertyColorController;

struct BSLightingShaderPropertyColorController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderPropertyColorController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLightingShaderPropertyColorController* self);
    /* 002 */ void* (*GetRTTI)(BSLightingShaderPropertyColorController* self);
    /* 003 */ NiNode* (*AsNode)(BSLightingShaderPropertyColorController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSLightingShaderPropertyColorController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSLightingShaderPropertyColorController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSLightingShaderPropertyColorController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSLightingShaderPropertyColorController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSLightingShaderPropertyColorController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSLightingShaderPropertyColorController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSLightingShaderPropertyColorController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSLightingShaderPropertyColorController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSLightingShaderPropertyColorController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSLightingShaderPropertyColorController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSLightingShaderPropertyColorController* self);
    /* 00F */ void* (*AsNiTriShape)(BSLightingShaderPropertyColorController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSLightingShaderPropertyColorController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSLightingShaderPropertyColorController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSLightingShaderPropertyColorController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSLightingShaderPropertyColorController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSLightingShaderPropertyColorController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSLightingShaderPropertyColorController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSLightingShaderPropertyColorController* self);
    /* 017 */ NiObject* (*CreateClone)(BSLightingShaderPropertyColorController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSLightingShaderPropertyColorController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSLightingShaderPropertyColorController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSLightingShaderPropertyColorController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSLightingShaderPropertyColorController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSLightingShaderPropertyColorController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSLightingShaderPropertyColorController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSLightingShaderPropertyColorController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSLightingShaderPropertyColorController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSLightingShaderPropertyColorController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSLightingShaderPropertyColorController* self);
    /* 022 */ void* (*GetGroup)(BSLightingShaderPropertyColorController* self);
    /* 023 */ void (*SetGroup)(BSLightingShaderPropertyColorController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSLightingShaderPropertyColorController* self);
    /* 025 */ void (*Start)(BSLightingShaderPropertyColorController* self, float time);
    /* 026 */ void (*Stop)(BSLightingShaderPropertyColorController* self);
    /* 027 */ void (*Update)(BSLightingShaderPropertyColorController* self, void* data);
    /* 028 */ void (*SetTarget)(BSLightingShaderPropertyColorController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSLightingShaderPropertyColorController* self);
    /* 02A */ bool (*IsVertexController)(BSLightingShaderPropertyColorController* self);
    /* 02B */ float (*ComputeScaledTime)(BSLightingShaderPropertyColorController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSLightingShaderPropertyColorController* self);
    /* 02D */ bool (*IsStreamable)(BSLightingShaderPropertyColorController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSLightingShaderPropertyColorController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSLightingShaderPropertyColorController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSLightingShaderPropertyColorController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSLightingShaderPropertyColorController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSLightingShaderPropertyColorController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSLightingShaderPropertyColorController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSLightingShaderPropertyColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSLightingShaderPropertyColorController* self);
    /* 036 */ const char* (*GetCtlrID)(BSLightingShaderPropertyColorController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSLightingShaderPropertyColorController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSLightingShaderPropertyColorController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSLightingShaderPropertyColorController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSLightingShaderPropertyColorController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSLightingShaderPropertyColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetPoint3Value;  // src: FO4_PDB
};
static_assert(sizeof(BSLightingShaderPropertyColorController_vtbl) == 0x1F0, "BSLightingShaderPropertyColorController vtable");

struct BSLightingShaderPropertyColorController : public NiPoint3InterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderPropertyColorController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157bb90
    virtual __declspec(noinline) NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_14157b5b0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14157b6c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157b720
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157b730
    virtual SKD_METHOD void SaveBinary(NiStream* request__p /* src: GUESS (low) */) override; // slot 01B  sub_14157b740
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157b7a0
    virtual void Update(void* data) override;           // slot 027  retail: sub_14157b890
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_14157bb80
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157b9e0
    virtual void GetTargetPoint3Value() override;       // slot 03D  retail: sub_14157ba30

    // flat union member was: const BSLightingShaderPropertyColorController_vtbl* vtbl; // classhdr: vtable access

    uint32_t type;                            // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderPropertyColorController* Construct();           // sub_14157b860
    SKD_METHOD char Update(float* time /* src: GUESS (medium) */);           // sub_14157b890
    SKD_METHOD char InterpTargetIsCorrectType(void* source /* src: GUESS (low) */); // sub_14157b9e0
    SKD_METHOD BSLightingShaderPropertyColorController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14157bb10
    SKD_METHOD unsigned int CopyMembers(BSLightingShaderPropertyColorController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_14157b690
    static __declspec(noinline) BSLightingShaderPropertyColorController* CreateObject(); // sub_14157b7b0
    SKD_METHOD void GetTargetPoint3Value_14157ba30(void* a2__p); // sub_14157ba30
    static __declspec(noinline) void* Create();                   // sub_14157ba60
};

static_assert(sizeof(BSLightingShaderPropertyColorController) == 0x58, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, _refCount) == 0x08, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, unk0C) == 0x0C, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, flags) == 0x10, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, pad12) == 0x12, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, frequency) == 0x14, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, phase) == 0x18, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, loKeyTime) == 0x1C, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, hiKeyTime) == 0x20, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, startTime) == 0x24, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, lastTime) == 0x28, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, weightedLastTime) == 0x2C, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, scaledTime) == 0x30, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, unk34) == 0x34, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, target) == 0x38, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, next) == 0x40, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, interpolator) == 0x48, "BSLightingShaderPropertyColorController layout");
static_assert(offsetof(BSLightingShaderPropertyColorController, type) == 0x50, "BSLightingShaderPropertyColorController layout");
