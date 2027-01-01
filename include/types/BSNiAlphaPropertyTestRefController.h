// BSNiAlphaPropertyTestRefController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNiAlphaPropertyTestRefController.cpp;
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
struct BSNiAlphaPropertyTestRefController;

struct Opaque_14157c870_extra;  // classhdr: method type
struct BSNiAlphaPropertyTestRefController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNiAlphaPropertyTestRefController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNiAlphaPropertyTestRefController* self);
    /* 002 */ void* (*GetRTTI)(BSNiAlphaPropertyTestRefController* self);
    /* 003 */ NiNode* (*AsNode)(BSNiAlphaPropertyTestRefController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSNiAlphaPropertyTestRefController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSNiAlphaPropertyTestRefController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSNiAlphaPropertyTestRefController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSNiAlphaPropertyTestRefController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSNiAlphaPropertyTestRefController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSNiAlphaPropertyTestRefController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSNiAlphaPropertyTestRefController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSNiAlphaPropertyTestRefController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSNiAlphaPropertyTestRefController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSNiAlphaPropertyTestRefController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSNiAlphaPropertyTestRefController* self);
    /* 00F */ void* (*AsNiTriShape)(BSNiAlphaPropertyTestRefController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSNiAlphaPropertyTestRefController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSNiAlphaPropertyTestRefController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSNiAlphaPropertyTestRefController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSNiAlphaPropertyTestRefController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSNiAlphaPropertyTestRefController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSNiAlphaPropertyTestRefController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSNiAlphaPropertyTestRefController* self);
    /* 017 */ NiObject* (*CreateClone)(BSNiAlphaPropertyTestRefController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSNiAlphaPropertyTestRefController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSNiAlphaPropertyTestRefController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSNiAlphaPropertyTestRefController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSNiAlphaPropertyTestRefController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSNiAlphaPropertyTestRefController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSNiAlphaPropertyTestRefController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSNiAlphaPropertyTestRefController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSNiAlphaPropertyTestRefController* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSNiAlphaPropertyTestRefController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSNiAlphaPropertyTestRefController* self);
    /* 022 */ void* (*GetGroup)(BSNiAlphaPropertyTestRefController* self);
    /* 023 */ void (*SetGroup)(BSNiAlphaPropertyTestRefController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSNiAlphaPropertyTestRefController* self);
    /* 025 */ void (*Start)(BSNiAlphaPropertyTestRefController* self, float time);
    /* 026 */ void (*Stop)(BSNiAlphaPropertyTestRefController* self);
    /* 027 */ void (*Update)(BSNiAlphaPropertyTestRefController* self, void* data);
    /* 028 */ void (*SetTarget)(BSNiAlphaPropertyTestRefController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSNiAlphaPropertyTestRefController* self);
    /* 02A */ bool (*IsVertexController)(BSNiAlphaPropertyTestRefController* self);
    /* 02B */ float (*ComputeScaledTime)(BSNiAlphaPropertyTestRefController* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSNiAlphaPropertyTestRefController* self);
    /* 02D */ bool (*IsStreamable)(BSNiAlphaPropertyTestRefController* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSNiAlphaPropertyTestRefController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSNiAlphaPropertyTestRefController* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSNiAlphaPropertyTestRefController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSNiAlphaPropertyTestRefController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSNiAlphaPropertyTestRefController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSNiAlphaPropertyTestRefController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSNiAlphaPropertyTestRefController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSNiAlphaPropertyTestRefController* self);
    /* 036 */ const char* (*GetCtlrID)(BSNiAlphaPropertyTestRefController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSNiAlphaPropertyTestRefController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSNiAlphaPropertyTestRefController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSNiAlphaPropertyTestRefController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSNiAlphaPropertyTestRefController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSNiAlphaPropertyTestRefController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetFloatValue;  // src: FO4_PDB
};
static_assert(sizeof(BSNiAlphaPropertyTestRefController_vtbl) == 0x1F0, "BSNiAlphaPropertyTestRefController vtable");

struct NiSingleInterpController;  // classhdr: method type
struct BSNiAlphaPropertyTestRefController : public NiFloatInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNiAlphaPropertyTestRefController(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157cd00
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14157c870
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_14157c950
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157c960
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157c970
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14157c980
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_14157c990
    virtual void Update(void* data) override;           // slot 027  retail: sub_14157ca50
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_14157cb60
    virtual void GetTargetFloatValue() override;        // slot 03D  retail: sub_14157cbb0

    // flat union member was: const BSNiAlphaPropertyTestRefController_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSNiAlphaPropertyTestRefController* CreateClone(Opaque_14157c870_extra* extra /* src: GUESS (low) */); // sub_14157c870
    SKD_METHOD void Update(float* time /* src: GUESS (medium) */);      // sub_14157ca50
    SKD_METHOD char InterpTargetIsCorrectType(void* source /* src: GUESS (low) */); // sub_14157cb60
    SKD_METHOD BSNiAlphaPropertyTestRefController* DeletingDtor(unsigned int deleteThis /* src: GUESS (medium) */) noexcept;       // sub_14157cc90
    static __declspec(noinline) NiSingleInterpController* CreateObject(); // sub_14157c9a0
    SKD_METHOD void GetTargetFloatValue_14157cbb0(float* out /* src: GUESS (medium) */); // sub_14157cbb0
    static __declspec(noinline) BSNiAlphaPropertyTestRefController* Create(); // sub_14157cbe0
};

static_assert(sizeof(BSNiAlphaPropertyTestRefController) == 0x50, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, _refCount) == 0x08, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, unk0C) == 0x0C, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, flags) == 0x10, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, pad12) == 0x12, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, frequency) == 0x14, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, phase) == 0x18, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, loKeyTime) == 0x1C, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, hiKeyTime) == 0x20, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, startTime) == 0x24, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, lastTime) == 0x28, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, weightedLastTime) == 0x2C, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, scaledTime) == 0x30, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, unk34) == 0x34, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, target) == 0x38, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, next) == 0x40, "BSNiAlphaPropertyTestRefController layout");
static_assert(offsetof(BSNiAlphaPropertyTestRefController, interpolator) == 0x48, "BSNiAlphaPropertyTestRefController layout");
