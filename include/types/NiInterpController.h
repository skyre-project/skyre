// NiInterpController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiInterpController.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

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
struct NiInterpController;

struct NiInterpController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiInterpController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiInterpController* self);
    /* 002 */ void* (*GetRTTI)(NiInterpController* self);
    /* 003 */ NiNode* (*AsNode)(NiInterpController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiInterpController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiInterpController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiInterpController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiInterpController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiInterpController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiInterpController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiInterpController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiInterpController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiInterpController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiInterpController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiInterpController* self);
    /* 00F */ void* (*AsNiTriShape)(NiInterpController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiInterpController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiInterpController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiInterpController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiInterpController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiInterpController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiInterpController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiInterpController* self);
    /* 017 */ NiObject* (*CreateClone)(NiInterpController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiInterpController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiInterpController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiInterpController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiInterpController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiInterpController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiInterpController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiInterpController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiInterpController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiInterpController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiInterpController* self);
    /* 022 */ void* (*GetGroup)(NiInterpController* self);
    /* 023 */ void (*SetGroup)(NiInterpController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiInterpController* self);
    /* 025 */ void (*Start)(NiInterpController* self, float time);
    /* 026 */ void (*Stop)(NiInterpController* self);
    /* 027 */ void (*Update)(NiInterpController* self, void* data);
    /* 028 */ void (*SetTarget)(NiInterpController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiInterpController* self);
    /* 02A */ bool (*IsVertexController)(NiInterpController* self);
    /* 02B */ float (*ComputeScaledTime)(NiInterpController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiInterpController* self);
    /* 02D */ bool (*IsStreamable)(NiInterpController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiInterpController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiInterpController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiInterpController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiInterpController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiInterpController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiInterpController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiInterpController* self);
    /* 036 */ const char* (*GetCtlrID)(NiInterpController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiInterpController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiInterpController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiInterpController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiInterpController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiInterpController* self, NiInterpolator* interpolator, uint16_t index);
};
static_assert(sizeof(NiInterpController_vtbl) == 0x1E0, "NiInterpController vtable");

struct NiInterpController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiInterpController();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f5fa70
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f5f7f0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f5f800
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f5f810
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f5f820
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f5f830
    virtual uint16_t GetInterpolatorCount();            // slot 02F
    virtual const char* GetInterpolatorID(uint16_t index); // slot 030
    virtual uint16_t GetInterpolatorIndex(const char* id); // slot 031
    virtual uint16_t GetInterpolatorIndexFx(void* id);  // slot 032
    virtual NiInterpolator* GetInterpolator(uint16_t index); // slot 033
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index); // slot 034
    virtual SKD_METHOD void ResetTimeExtrema();         // slot 035  sub_140f5f840
    virtual const char* GetCtlrID();                    // slot 036
    virtual NiInterpolator* CreatePoseInterpolator(uint16_t index); // slot 037
    virtual void SynchronizePoseInterpolator(NiInterpolator* interp, uint16_t index); // slot 038
    virtual NiBlendInterpolator* CreateBlendInterpolator(uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize); // slot 039
    virtual void GuaranteeTimeRange(float startTime, float endTime); // slot 03A
    virtual bool InterpolatorIsCorrectType(NiInterpolator* interpolator, uint16_t index); // slot 03B

    // flat union member was: const NiInterpController_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiInterpController* Construct();                  // sub_140f5fa00
    SKD_METHOD NiInterpController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f5fa30
    static SKD_METHOD __int64 GuaranteeTimeRange_140f5f870(void* self__p, float timeStep /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_140f5f870
    SKD_METHOD long long CopyMembers_140f5f7e0(void* b, void* c); // sub_140f5f7e0
};

static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController layout");
static_assert(offsetof(NiInterpController, _refCount) == 0x08, "NiInterpController layout");
static_assert(offsetof(NiInterpController, unk0C) == 0x0C, "NiInterpController layout");
static_assert(offsetof(NiInterpController, flags) == 0x10, "NiInterpController layout");
static_assert(offsetof(NiInterpController, pad12) == 0x12, "NiInterpController layout");
static_assert(offsetof(NiInterpController, frequency) == 0x14, "NiInterpController layout");
static_assert(offsetof(NiInterpController, phase) == 0x18, "NiInterpController layout");
static_assert(offsetof(NiInterpController, loKeyTime) == 0x1C, "NiInterpController layout");
static_assert(offsetof(NiInterpController, hiKeyTime) == 0x20, "NiInterpController layout");
static_assert(offsetof(NiInterpController, startTime) == 0x24, "NiInterpController layout");
static_assert(offsetof(NiInterpController, lastTime) == 0x28, "NiInterpController layout");
static_assert(offsetof(NiInterpController, weightedLastTime) == 0x2C, "NiInterpController layout");
static_assert(offsetof(NiInterpController, scaledTime) == 0x30, "NiInterpController layout");
static_assert(offsetof(NiInterpController, unk34) == 0x34, "NiInterpController layout");
static_assert(offsetof(NiInterpController, target) == 0x38, "NiInterpController layout");
static_assert(offsetof(NiInterpController, next) == 0x40, "NiInterpController layout");
