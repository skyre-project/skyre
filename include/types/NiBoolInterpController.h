// NiBoolInterpController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBoolInterpController.cpp;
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
struct NiBoolInterpolator;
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
struct NiBoolInterpController;

struct NiBoolInterpController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBoolInterpController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBoolInterpController* self);
    /* 002 */ void* (*GetRTTI)(NiBoolInterpController* self);
    /* 003 */ NiNode* (*AsNode)(NiBoolInterpController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBoolInterpController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBoolInterpController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBoolInterpController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBoolInterpController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBoolInterpController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBoolInterpController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBoolInterpController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBoolInterpController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBoolInterpController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBoolInterpController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBoolInterpController* self);
    /* 00F */ void* (*AsNiTriShape)(NiBoolInterpController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBoolInterpController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBoolInterpController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBoolInterpController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBoolInterpController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBoolInterpController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBoolInterpController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBoolInterpController* self);
    /* 017 */ NiObject* (*CreateClone)(NiBoolInterpController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBoolInterpController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBoolInterpController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBoolInterpController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBoolInterpController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBoolInterpController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBoolInterpController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBoolInterpController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBoolInterpController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBoolInterpController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBoolInterpController* self);
    /* 022 */ void* (*GetGroup)(NiBoolInterpController* self);
    /* 023 */ void (*SetGroup)(NiBoolInterpController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBoolInterpController* self);
    /* 025 */ void (*Start)(NiBoolInterpController* self, float time);
    /* 026 */ void (*Stop)(NiBoolInterpController* self);
    /* 027 */ void (*Update)(NiBoolInterpController* self, void* data);
    /* 028 */ void (*SetTarget)(NiBoolInterpController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiBoolInterpController* self);
    /* 02A */ bool (*IsVertexController)(NiBoolInterpController* self);
    /* 02B */ float (*ComputeScaledTime)(NiBoolInterpController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiBoolInterpController* self);
    /* 02D */ bool (*IsStreamable)(NiBoolInterpController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiBoolInterpController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiBoolInterpController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiBoolInterpController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiBoolInterpController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiBoolInterpController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiBoolInterpController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiBoolInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiBoolInterpController* self);
    /* 036 */ const char* (*GetCtlrID)(NiBoolInterpController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiBoolInterpController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiBoolInterpController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiBoolInterpController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiBoolInterpController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiBoolInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetBoolValue;  // src: FO4_PDB
};
static_assert(sizeof(NiBoolInterpController_vtbl) == 0x1F0, "NiBoolInterpController vtable");

struct NiBoolInterpController : public NiSingleInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoolInterpController();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f98a00
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f98770
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f98780
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f98790
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f987a0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f987b0
    virtual SKD_METHOD NiInterpolator* CreatePoseInterpolator(uint16_t index) override; // slot 037  sub_140f987c0
    virtual SKD_METHOD void SynchronizePoseInterpolator(NiInterpolator* obj /* src: GUESS (medium) */, uint16_t index) override; // slot 038  sub_140f98840
    virtual __declspec(noinline) NiBlendInterpolator* CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (low) */) throw(...) override; // slot 039  sub_140f988d0
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index) override; // slot 03B  retail: sub_140f98980
    virtual void GetTargetBoolValue();                  // slot 03D  signature unknown

    // flat union member was: const NiBoolInterpController_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBoolInterpController* Construct();           // sub_140f98950
    __declspec(noinline) NiBoolInterpController* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept;       // sub_140f98990
    SKD_METHOD long long CopyMembers_140f98760(void* b, void* c); // sub_140f98760
};

static_assert(sizeof(NiBoolInterpController) == 0x50, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, _refCount) == 0x08, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, unk0C) == 0x0C, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, flags) == 0x10, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, pad12) == 0x12, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, frequency) == 0x14, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, phase) == 0x18, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, loKeyTime) == 0x1C, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, hiKeyTime) == 0x20, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, startTime) == 0x24, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, lastTime) == 0x28, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, weightedLastTime) == 0x2C, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, scaledTime) == 0x30, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, unk34) == 0x34, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, target) == 0x38, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, next) == 0x40, "NiBoolInterpController layout");
static_assert(offsetof(NiBoolInterpController, interpolator) == 0x48, "NiBoolInterpController layout");
