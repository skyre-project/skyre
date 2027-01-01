// BSEffectShaderPropertyColorController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSEffectShaderPropertyColorController/BSEffectShaderPropertyColorController.cpp, src/game/misc/BSEffectShaderPropertyColorController/BSEffectShaderPropertyColorController_p2.cpp;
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
struct NiBlendPoint3Interpolator;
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
struct BSEffectShaderPropertyColorController;

struct Opaque_14157c260_ctx;  // classhdr: method type
struct BSEffectShaderPropertyColorController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSEffectShaderPropertyColorController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSEffectShaderPropertyColorController* self);
    /* 002 */ void* (*GetRTTI)(BSEffectShaderPropertyColorController* self);
    /* 003 */ NiNode* (*AsNode)(BSEffectShaderPropertyColorController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSEffectShaderPropertyColorController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSEffectShaderPropertyColorController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSEffectShaderPropertyColorController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSEffectShaderPropertyColorController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSEffectShaderPropertyColorController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSEffectShaderPropertyColorController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSEffectShaderPropertyColorController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSEffectShaderPropertyColorController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSEffectShaderPropertyColorController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSEffectShaderPropertyColorController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSEffectShaderPropertyColorController* self);
    /* 00F */ void* (*AsNiTriShape)(BSEffectShaderPropertyColorController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSEffectShaderPropertyColorController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSEffectShaderPropertyColorController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSEffectShaderPropertyColorController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSEffectShaderPropertyColorController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSEffectShaderPropertyColorController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSEffectShaderPropertyColorController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSEffectShaderPropertyColorController* self);
    /* 017 */ NiObject* (*CreateClone)(BSEffectShaderPropertyColorController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSEffectShaderPropertyColorController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSEffectShaderPropertyColorController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSEffectShaderPropertyColorController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSEffectShaderPropertyColorController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSEffectShaderPropertyColorController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSEffectShaderPropertyColorController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSEffectShaderPropertyColorController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSEffectShaderPropertyColorController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSEffectShaderPropertyColorController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSEffectShaderPropertyColorController* self);
    /* 022 */ void* (*GetGroup)(BSEffectShaderPropertyColorController* self);
    /* 023 */ void (*SetGroup)(BSEffectShaderPropertyColorController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSEffectShaderPropertyColorController* self);
    /* 025 */ void (*Start)(BSEffectShaderPropertyColorController* self, float time);
    /* 026 */ void (*Stop)(BSEffectShaderPropertyColorController* self);
    /* 027 */ void (*Update)(BSEffectShaderPropertyColorController* self, void* data);
    /* 028 */ void (*SetTarget)(BSEffectShaderPropertyColorController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSEffectShaderPropertyColorController* self);
    /* 02A */ bool (*IsVertexController)(BSEffectShaderPropertyColorController* self);
    /* 02B */ float (*ComputeScaledTime)(BSEffectShaderPropertyColorController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSEffectShaderPropertyColorController* self);
    /* 02D */ bool (*IsStreamable)(BSEffectShaderPropertyColorController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSEffectShaderPropertyColorController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSEffectShaderPropertyColorController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSEffectShaderPropertyColorController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSEffectShaderPropertyColorController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSEffectShaderPropertyColorController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSEffectShaderPropertyColorController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSEffectShaderPropertyColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSEffectShaderPropertyColorController* self);
    /* 036 */ const char* (*GetCtlrID)(BSEffectShaderPropertyColorController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSEffectShaderPropertyColorController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSEffectShaderPropertyColorController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSEffectShaderPropertyColorController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSEffectShaderPropertyColorController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSEffectShaderPropertyColorController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetPoint3Value;  // src: FO4_PDB
};
static_assert(sizeof(BSEffectShaderPropertyColorController_vtbl) == 0x1F0, "BSEffectShaderPropertyColorController vtable");

struct BSEffectShaderPropertyColorController : public NiPoint3InterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSEffectShaderPropertyColorController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157c860
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14157c260
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_14157c370
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157c3d0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157c3e0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14157c3f0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157c450
    virtual void Update(void* data) override;           // slot 027  retail: sub_14157c540
    virtual const char* GetCtlrID() override;           // slot 036  retail: sub_14157c850
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157c6b0
    virtual void GetTargetPoint3Value() override;       // slot 03D  retail: sub_14157c700

    // flat union member was: const BSEffectShaderPropertyColorController_vtbl* vtbl; // classhdr: vtable access

    uint32_t type;                            // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEffectShaderPropertyColorController* CreateClone(Opaque_14157c260_ctx* kCloning /* name src: FO4_PDB */); // sub_14157c260
    SKD_METHOD void LoadBinary_14157c370(NiStream* kStream /* name src: FO4_PDB */); // sub_14157c370
    SKD_METHOD void SaveBinary_14157c3f0(NiStream* ctx /* src: GUESS (low) */); // sub_14157c3f0
    SKD_METHOD BSEffectShaderPropertyColorController* Construct();           // sub_14157c510
    SKD_METHOD void Update(float* time /* src: GUESS (high) */);           // sub_14157c540
    SKD_METHOD char InterpTargetIsCorrectType(char* list /* src: GUESS (medium) */); // sub_14157c6b0
    __declspec(noinline) BSEffectShaderPropertyColorController* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14157c7e0
    SKD_METHOD __int64 CopyMembers(BSEffectShaderPropertyColorController* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */); // sub_14157c340
    static __declspec(noinline) BSEffectShaderPropertyColorController* CreateObject(); // sub_14157c460
    SKD_METHOD void GetTargetPoint3Value_14157c700(uint32_t* out); // sub_14157c700
    static __declspec(noinline) BSEffectShaderPropertyColorController* Create(); // sub_14157c730
};

static_assert(sizeof(BSEffectShaderPropertyColorController) == 0x58, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, _refCount) == 0x08, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, unk0C) == 0x0C, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, flags) == 0x10, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, pad12) == 0x12, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, frequency) == 0x14, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, phase) == 0x18, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, loKeyTime) == 0x1C, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, hiKeyTime) == 0x20, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, startTime) == 0x24, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, lastTime) == 0x28, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, weightedLastTime) == 0x2C, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, scaledTime) == 0x30, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, unk34) == 0x34, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, target) == 0x38, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, next) == 0x40, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, interpolator) == 0x48, "BSEffectShaderPropertyColorController layout");
static_assert(offsetof(BSEffectShaderPropertyColorController, type) == 0x50, "BSEffectShaderPropertyColorController layout");
