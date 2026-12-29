// NiSingleInterpController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiSingleInterpController/NiSingleInterpController.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpController.h"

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
struct NiSingleInterpController;

struct BSStream;  // classhdr: method type
struct NiSingleInterpController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSingleInterpController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSingleInterpController* self);
    /* 002 */ void* (*GetRTTI)(NiSingleInterpController* self);
    /* 003 */ NiNode* (*AsNode)(NiSingleInterpController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSingleInterpController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSingleInterpController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSingleInterpController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSingleInterpController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSingleInterpController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSingleInterpController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSingleInterpController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSingleInterpController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSingleInterpController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSingleInterpController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSingleInterpController* self);
    /* 00F */ void* (*AsNiTriShape)(NiSingleInterpController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSingleInterpController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSingleInterpController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSingleInterpController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSingleInterpController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSingleInterpController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSingleInterpController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSingleInterpController* self);
    /* 017 */ NiObject* (*CreateClone)(NiSingleInterpController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSingleInterpController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSingleInterpController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSingleInterpController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSingleInterpController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSingleInterpController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSingleInterpController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSingleInterpController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSingleInterpController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSingleInterpController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSingleInterpController* self);
    /* 022 */ void* (*GetGroup)(NiSingleInterpController* self);
    /* 023 */ void (*SetGroup)(NiSingleInterpController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSingleInterpController* self);
    /* 025 */ void (*Start)(NiSingleInterpController* self, float time);
    /* 026 */ void (*Stop)(NiSingleInterpController* self);
    /* 027 */ void (*Update)(NiSingleInterpController* self, void* data);
    /* 028 */ void (*SetTarget)(NiSingleInterpController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiSingleInterpController* self);
    /* 02A */ bool (*IsVertexController)(NiSingleInterpController* self);
    /* 02B */ float (*ComputeScaledTime)(NiSingleInterpController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiSingleInterpController* self);
    /* 02D */ bool (*IsStreamable)(NiSingleInterpController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiSingleInterpController* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(NiSingleInterpController* self);
    /* 030 */ const char* (*GetInterpolatorID)(NiSingleInterpController* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(NiSingleInterpController* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(NiSingleInterpController* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(NiSingleInterpController* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(NiSingleInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(NiSingleInterpController* self);
    /* 036 */ const char* (*GetCtlrID)(NiSingleInterpController* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(NiSingleInterpController* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(NiSingleInterpController* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(NiSingleInterpController* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(NiSingleInterpController* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(NiSingleInterpController* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiSingleInterpController_vtbl) == 0x1E8, "NiSingleInterpController vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiSingleInterpController : public NiInterpController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSingleInterpController();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f631c0
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f62e60
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f62ec0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f62ed0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f62f20
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f62f60
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140f630d0
    virtual bool TargetIsRequiredType() override;       // slot 02E  retail: sub_140f63140
    virtual uint16_t GetInterpolatorCount() override;   // slot 02F  retail: sub_140f62fc0
    virtual const char* GetInterpolatorID(uint16_t index) override; // slot 030  retail: sub_140f62fd0
    virtual uint16_t GetInterpolatorIndex(const char* id) override; // slot 031  retail: sub_140f62fe0
    virtual uint16_t GetInterpolatorIndexFx(void* id) override; // slot 032  retail: sub_140f62ff0
    virtual NiInterpolator* GetInterpolator(uint16_t index) override; // slot 033  retail: sub_140f63010
    virtual void SetInterpolator(NiInterpolator* interpolator, uint16_t index) override; // slot 034  retail: sub_140f63020
    virtual void ResetTimeExtrema() override;           // slot 035  retail: sub_140f63060
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 03A  retail: sub_140f630b0
    virtual void InterpTargetIsCorrectType();           // slot 03C  signature unknown

    // flat union member was: const NiSingleInterpController_vtbl* vtbl;    // classhdr: vtable access

    NiInterpolator* interpolator;             // 48  (run time: NiInterpolator)  // src: GAMEBRYO_SRC +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 LoadBinary(BSStream* kStream /* name src: FO4_PDB */);                // sub_140f62e60
    SKD_METHOD char RegisterStreamables_140f62ed0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f62ed0
    SKD_METHOD void SaveBinary(char** kStream /* name src: FO4_PDB */);          // sub_140f62f20
    SKD_METHOD char ResetTimeExtrema_140f63060();       // sub_140f63060
    SKD_METHOD NiSingleInterpController* Construct();           // sub_140f63110
    SKD_METHOD NiSingleInterpController* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f63150
    SKD_METHOD long long CopyMembers_140f62de0(NiSingleInterpController* pkDest /* name src: FO4_PDB */, NiCloningProcess* ctx /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f62de0
    SKD_METHOD uint16_t GetInterpolatorIndexFx_140f62ff0(const unsigned long long* targetKey /* src: GUESS (medium) */); // sub_140f62ff0
    SKD_METHOD NiInterpolator* GetInterpolator_140f63010(); // sub_140f63010
    SKD_METHOD void SetInterpolator_140f63020(void* rhs__p); // sub_140f63020
};

static_assert(sizeof(NiSingleInterpController) == 0x50, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, _refCount) == 0x08, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, unk0C) == 0x0C, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, flags) == 0x10, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, pad12) == 0x12, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, frequency) == 0x14, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, phase) == 0x18, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, loKeyTime) == 0x1C, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, hiKeyTime) == 0x20, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, startTime) == 0x24, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, lastTime) == 0x28, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, weightedLastTime) == 0x2C, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, scaledTime) == 0x30, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, unk34) == 0x34, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, target) == 0x38, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, next) == 0x40, "NiSingleInterpController layout");
static_assert(offsetof(NiSingleInterpController, interpolator) == 0x48, "NiSingleInterpController layout");
