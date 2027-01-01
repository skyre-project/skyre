// NiPoint3InterpController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiPoint3InterpController.cpp;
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
struct NiPoint3InterpController;

struct NiPoint3InterpController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPoint3InterpController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPoint3InterpController* self);
    /* 002 */ void* (*GetRTTI)(NiPoint3InterpController* self);
    /* 003 */ NiNode* (*AsNode)(NiPoint3InterpController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPoint3InterpController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPoint3InterpController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPoint3InterpController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPoint3InterpController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPoint3InterpController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPoint3InterpController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPoint3InterpController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPoint3InterpController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPoint3InterpController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPoint3InterpController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPoint3InterpController* self);
    /* 00F */ void* (*AsNiTriShape)(NiPoint3InterpController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPoint3InterpController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPoint3InterpController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPoint3InterpController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPoint3InterpController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPoint3InterpController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPoint3InterpController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPoint3InterpController* self);
    /* 017 */ NiObject* (*CreateClone)(NiPoint3InterpController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPoint3InterpController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPoint3InterpController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPoint3InterpController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPoint3InterpController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPoint3InterpController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPoint3InterpController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPoint3InterpController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPoint3InterpController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPoint3InterpController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPoint3InterpController* self);
    /* 022 */ void* (*GetGroup)(NiPoint3InterpController* self);
    /* 023 */ void (*SetGroup)(NiPoint3InterpController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPoint3InterpController* self);
    /* 025 */ void (*Start)(NiPoint3InterpController* self, float time);
    /* 026 */ void (*Stop)(NiPoint3InterpController* self);
    /* 027 */ void (*Update)(NiPoint3InterpController* self, void* data);
    /* 028 */ void (*SetTarget)(NiPoint3InterpController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPoint3InterpController* self);
    /* 02A */ bool (*IsVertexController)(NiPoint3InterpController* self);
    /* 02B */ float (*ComputeScaledTime)(NiPoint3InterpController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPoint3InterpController* self);
    /* 02D */ bool (*IsStreamable)(NiPoint3InterpController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPoint3InterpController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiPoint3InterpController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiPoint3InterpController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiPoint3InterpController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiPoint3InterpController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiPoint3InterpController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiPoint3InterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiPoint3InterpController* self);
    /* 036 */ const char* (*GetCtlrID)(NiPoint3InterpController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiPoint3InterpController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiPoint3InterpController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiPoint3InterpController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiPoint3InterpController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiPoint3InterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetPoint3Value;  // src: FO4_PDB
};
static_assert(sizeof(NiPoint3InterpController_vtbl) == 0x1F0, "NiPoint3InterpController vtable");

struct NiPoint3InterpController : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPoint3InterpController();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f97ec0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f97bd0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f97be0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f97bf0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f97c00
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f97c10
    virtual __declspec(noinline) NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f97c20
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* a2 /* src: GUESS (medium) */, uint16_t index) override; // slot 038  sub_140f97cd0
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...) override; // slot 039  sub_140f97d90
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f97e40
    virtual void GetTargetPoint3Value();                // slot 03D  signature unknown

    // flat union member was: const NiPoint3InterpController_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPoint3InterpController* Construct();                        // sub_140f97e10
    SKD_METHOD NiPoint3InterpController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140f97e50
    SKD_METHOD long long CopyMembers_140f97bc0(void* b, void* c); // sub_140f97bc0
};

static_assert(sizeof(NiPoint3InterpController) == 0x50, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, _refCount) == 0x08, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, unk0C) == 0x0C, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, flags) == 0x10, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, pad12) == 0x12, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, frequency) == 0x14, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, phase) == 0x18, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, loKeyTime) == 0x1C, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, hiKeyTime) == 0x20, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, startTime) == 0x24, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, lastTime) == 0x28, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, weightedLastTime) == 0x2C, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, scaledTime) == 0x30, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, unk34) == 0x34, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, target) == 0x38, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, next) == 0x40, "NiPoint3InterpController layout");
static_assert(offsetof(NiPoint3InterpController, interpolator) == 0x48, "NiPoint3InterpController layout");
