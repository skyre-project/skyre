// NiVisController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiVisController.cpp;
// keep it in step with the class file.
// REAL BASES: NiBoolInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBoolInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBoolInterpController.h"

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
struct NiVisController;

struct NiVisController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiVisController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiVisController* self);
    /* 002 */ void* (*GetRTTI)(NiVisController* self);
    /* 003 */ NiNode* (*AsNode)(NiVisController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiVisController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiVisController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiVisController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiVisController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiVisController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiVisController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiVisController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiVisController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiVisController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiVisController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiVisController* self);
    /* 00F */ void* (*AsNiTriShape)(NiVisController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiVisController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiVisController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiVisController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiVisController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiVisController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiVisController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiVisController* self);
    /* 017 */ NiObject* (*CreateClone)(NiVisController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiVisController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiVisController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiVisController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiVisController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiVisController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiVisController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiVisController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiVisController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiVisController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiVisController* self);
    /* 022 */ void* (*GetGroup)(NiVisController* self);
    /* 023 */ void (*SetGroup)(NiVisController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiVisController* self);
    /* 025 */ void (*Start)(NiVisController* self, float time);
    /* 026 */ void (*Stop)(NiVisController* self);
    /* 027 */ void (*Update)(NiVisController* self, void* data);
    /* 028 */ void (*SetTarget)(NiVisController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiVisController* self);
    /* 02A */ bool (*IsVertexController)(NiVisController* self);
    /* 02B */ float (*ComputeScaledTime)(NiVisController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiVisController* self);
    /* 02D */ bool (*IsStreamable)(NiVisController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiVisController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiVisController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiVisController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiVisController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiVisController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiVisController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiVisController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiVisController* self);
    /* 036 */ const char* (*GetCtlrID)(NiVisController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiVisController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiVisController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiVisController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiVisController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiVisController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetTargetBoolValue;  // src: FO4_PDB
};
static_assert(sizeof(NiVisController_vtbl) == 0x1F0, "NiVisController vtable");

struct NiVisController : public NiBoolInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiVisController();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8a5f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f8a130
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f8a210
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f8a220
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f8a230
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f8a240
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f8a250
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f8a340
    virtual void InterpTargetIsCorrectType() override;  // slot 03C  retail: sub_140f8a460
    virtual void GetTargetBoolValue() override;         // slot 03D  retail: sub_140f8a4b0

    // flat union member was: const NiVisController_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiVisController* Clone(void* kCloning /* name src: FO4_PDB */); // sub_140f8a130
    SKD_METHOD NiVisController* Construct_140f8a310();            // sub_140f8a310
    SKD_METHOD char Update(char* timeAndFlags /* src: GUESS (low) */);           // sub_140f8a340
    SKD_METHOD char InterpTargetIsCorrectType(char* pkTarget /* name src: FO4_PDB */);           // sub_140f8a460
    __declspec(noinline) NiVisController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_140f8a580
    static __declspec(noinline) NiVisController* CreateObject();  // sub_140f8a260
};

static_assert(sizeof(NiVisController) == 0x50, "NiVisController layout");
static_assert(offsetof(NiVisController, _refCount) == 0x08, "NiVisController layout");
static_assert(offsetof(NiVisController, unk0C) == 0x0C, "NiVisController layout");
static_assert(offsetof(NiVisController, flags) == 0x10, "NiVisController layout");
static_assert(offsetof(NiVisController, pad12) == 0x12, "NiVisController layout");
static_assert(offsetof(NiVisController, frequency) == 0x14, "NiVisController layout");
static_assert(offsetof(NiVisController, phase) == 0x18, "NiVisController layout");
static_assert(offsetof(NiVisController, loKeyTime) == 0x1C, "NiVisController layout");
static_assert(offsetof(NiVisController, hiKeyTime) == 0x20, "NiVisController layout");
static_assert(offsetof(NiVisController, startTime) == 0x24, "NiVisController layout");
static_assert(offsetof(NiVisController, lastTime) == 0x28, "NiVisController layout");
static_assert(offsetof(NiVisController, weightedLastTime) == 0x2C, "NiVisController layout");
static_assert(offsetof(NiVisController, scaledTime) == 0x30, "NiVisController layout");
static_assert(offsetof(NiVisController, unk34) == 0x34, "NiVisController layout");
static_assert(offsetof(NiVisController, target) == 0x38, "NiVisController layout");
static_assert(offsetof(NiVisController, next) == 0x40, "NiVisController layout");
static_assert(offsetof(NiVisController, interpolator) == 0x48, "NiVisController layout");
