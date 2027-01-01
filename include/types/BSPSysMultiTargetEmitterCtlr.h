// BSPSysMultiTargetEmitterCtlr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysMultiTargetEmitterCtlr/BSPSysMultiTargetEmitterCtlr.cpp, src/game/misc/BSPSysMultiTargetEmitterCtlr/BSPSysMultiTargetEmitterCtlr_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysEmitterCtlr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysEmitterCtlr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysEmitterCtlr.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMasterParticleSystem;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBlendInterpolator;
struct NiBoolInterpolator;
struct NiControllerManager;
struct NiFloatInterpolator;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiPSysVolumeEmitter;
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
struct BSPSysMultiTargetEmitterCtlr;

struct NiCloningProcess;  // classhdr: method type
struct BSPSysMultiTargetEmitterCtlr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysMultiTargetEmitterCtlr* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysMultiTargetEmitterCtlr* self);
    /* 002 */ void* (*GetRTTI)(BSPSysMultiTargetEmitterCtlr* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysMultiTargetEmitterCtlr* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysMultiTargetEmitterCtlr* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysMultiTargetEmitterCtlr* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysMultiTargetEmitterCtlr* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysMultiTargetEmitterCtlr* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysMultiTargetEmitterCtlr* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysMultiTargetEmitterCtlr* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysMultiTargetEmitterCtlr* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysMultiTargetEmitterCtlr* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysMultiTargetEmitterCtlr* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysMultiTargetEmitterCtlr* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysMultiTargetEmitterCtlr* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysMultiTargetEmitterCtlr* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysMultiTargetEmitterCtlr* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysMultiTargetEmitterCtlr* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysMultiTargetEmitterCtlr* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysMultiTargetEmitterCtlr* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysMultiTargetEmitterCtlr* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysMultiTargetEmitterCtlr* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysMultiTargetEmitterCtlr* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysMultiTargetEmitterCtlr* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysMultiTargetEmitterCtlr* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysMultiTargetEmitterCtlr* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysMultiTargetEmitterCtlr* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysMultiTargetEmitterCtlr* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysMultiTargetEmitterCtlr* self);
    /* 022 */ void* (*GetGroup)(BSPSysMultiTargetEmitterCtlr* self);
    /* 023 */ void (*SetGroup)(BSPSysMultiTargetEmitterCtlr* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysMultiTargetEmitterCtlr* self);
    /* 025 */ void (*Start)(BSPSysMultiTargetEmitterCtlr* self, float time);
    /* 026 */ void (*Stop)(BSPSysMultiTargetEmitterCtlr* self);
    /* 027 */ void (*Update)(BSPSysMultiTargetEmitterCtlr* self, void* data);
    /* 028 */ void (*SetTarget)(BSPSysMultiTargetEmitterCtlr* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(BSPSysMultiTargetEmitterCtlr* self);
    /* 02A */ bool (*IsVertexController)(BSPSysMultiTargetEmitterCtlr* self);
    /* 02B */ float (*ComputeScaledTime)(BSPSysMultiTargetEmitterCtlr* self, float time);
    /* 02C */ void (*OnPreDisplay)(BSPSysMultiTargetEmitterCtlr* self);
    /* 02D */ bool (*IsStreamable)(BSPSysMultiTargetEmitterCtlr* self);
    /* 02E */ bool (*TargetIsRequiredType)(BSPSysMultiTargetEmitterCtlr* self);
    /* 02F */ uint16_t (*GetInterpolatorCount)(BSPSysMultiTargetEmitterCtlr* self);
    /* 030 */ const char* (*GetInterpolatorID)(BSPSysMultiTargetEmitterCtlr* self, uint16_t index);
    /* 031 */ uint16_t (*GetInterpolatorIndex)(BSPSysMultiTargetEmitterCtlr* self, const char* id);
    /* 032 */ uint16_t (*GetInterpolatorIndexFx)(BSPSysMultiTargetEmitterCtlr* self, void* id);
    /* 033 */ NiInterpolator* (*GetInterpolator)(BSPSysMultiTargetEmitterCtlr* self, uint16_t index);
    /* 034 */ void (*SetInterpolator)(BSPSysMultiTargetEmitterCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 035 */ void (*ResetTimeExtrema)(BSPSysMultiTargetEmitterCtlr* self);
    /* 036 */ const char* (*GetCtlrID)(BSPSysMultiTargetEmitterCtlr* self);
    /* 037 */ NiInterpolator* (*CreatePoseInterpolator)(BSPSysMultiTargetEmitterCtlr* self, uint16_t index);
    /* 038 */ void (*SynchronizePoseInterpolator)(BSPSysMultiTargetEmitterCtlr* self, NiInterpolator* interp, uint16_t index);
    /* 039 */ NiBlendInterpolator* (*CreateBlendInterpolator)(BSPSysMultiTargetEmitterCtlr* self, uint16_t index, bool managerControlled, bool accumulateAnimations, float weightThreshold, uint8_t arraySize);
    /* 03A */ void (*GuaranteeTimeRange)(BSPSysMultiTargetEmitterCtlr* self, float startTime, float endTime);
    /* 03B */ bool (*InterpolatorIsCorrectType)(BSPSysMultiTargetEmitterCtlr* self, NiInterpolator* interpolator, uint16_t index);
    /* 03C */ void* InterpTargetIsCorrectType;  // src: FNV_XBOX_PDB
    /* 03D */ void* HandleReset;  // src: FO4_PDB
    /* 03E */ void* vf3E;
};
static_assert(sizeof(BSPSysMultiTargetEmitterCtlr_vtbl) == 0x1F8, "BSPSysMultiTargetEmitterCtlr vtable");

struct BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysMultiTargetEmitterCtlr();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff5ac0
    virtual NiPSysEmitterCtlr* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  retail: sub_140ff4e50
    virtual char LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140ff4f80
    virtual void LinkObject(BSStream* context /* src: GUESS (low) */) override; // slot 019  retail: sub_140ff5010
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ff5020
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140ff5040
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff50c0
    virtual SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140ff52b0
    virtual void Update(float* time) override;          // slot 027  retail: sub_140ff53a0

    // flat union member was: const BSPSysMultiTargetEmitterCtlr_vtbl* vtbl; // classhdr: vtable access

    BSMasterParticleSystem* masterParticleSystem; // 90  (run time: BSMasterParticleSystem)  // src: FO4_PDB (confidence: high) BSPSysMultiTargetEmitterCtlr::pMasterParticleSystem
    uint16_t maxFullEmitters;                 // 98  std::uint16_t  // src: FO4_PDB +0x98 (old: unk98)
    unsigned char _pad_9A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Clone(void* cloning /* src: GUESS (low) */); // sub_140ff4e50
    SKD_METHOD long long LoadBinary_140ff4f80(NiStream* stream /* src: GUESS (medium) */); // sub_140ff4f80
    SKD_METHOD bool RegisterStreamables_140ff5020(NiStream* kStream /* name src: FO4_PDB */); // sub_140ff5020
    SKD_METHOD void SaveBinary_140ff5040(NiStream* kStream /* name src: FO4_PDB */); // sub_140ff5040
    SKD_METHOD bool IsEqual(BSPSysMultiTargetEmitterCtlr* pkObject /* name src: FO4_PDB */);           // sub_140ff50c0
    SKD_METHOD BSPSysMultiTargetEmitterCtlr* Construct_140ff51f0(const char* name /* src: GUESS (low) */, BSMasterParticleSystem* masterSystem /* src: GUESS (medium) */, short value /* src: GUESS (low) */); // sub_140ff51f0
    SKD_METHOD void Destruct();                         // sub_140ff5240
    SKD_METHOD BSPSysMultiTargetEmitterCtlr* Construct_140ff5670(); // sub_140ff5670
    SKD_METHOD BSPSysMultiTargetEmitterCtlr* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140ff5a30
    SKD_METHOD unsigned short CopyMembers(BSPSysMultiTargetEmitterCtlr* pDest /* name src: FO4_PDB */, void* arCloneData /* name src: FO4_PDB */); // sub_140ff4f40
    SKD_METHOD void EmitParticles(float weight /* src: GUESS (low) */, float segEnd /* src: GUESS (low) */, float segStart /* src: GUESS (low) */, float windowStart /* src: GUESS (low) */, float windowEnd /* src: GUESS (low) */, float sampleRate /* src: GUESS (medium) */);        // sub_140ff56b0
    static __declspec(noinline) BSPSysMultiTargetEmitterCtlr* CreateObject(); // sub_140ff5120
    static __declspec(noinline) BSPSysMultiTargetEmitterCtlr* Create(); // sub_140ff5970
    SKD_METHOD void Update_140ff53a0(float* timePtr /* src: GUESS (medium) */); // sub_140ff53a0
};

static_assert(sizeof(BSPSysMultiTargetEmitterCtlr) == 0xA0, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, _refCount) == 0x08, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, unk0C) == 0x0C, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, flags) == 0x10, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, pad12) == 0x12, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, frequency) == 0x14, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, phase) == 0x18, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, loKeyTime) == 0x1C, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, hiKeyTime) == 0x20, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, startTime) == 0x24, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, lastTime) == 0x28, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, weightedLastTime) == 0x2C, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, scaledTime) == 0x30, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, unk34) == 0x34, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, target) == 0x38, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, next) == 0x40, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, interpolator) == 0x48, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, modifierName) == 0x50, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, modifier) == 0x58, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, emitterActiveInterpolator) == 0x60, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, lastBirthRateInterpolator) == 0x68, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, lastScaledTime) == 0x70, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, fracParticle) == 0x74, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, lastActive) == 0x78, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, emitTimes) == 0x80, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, emitTimeCapacity) == 0x88, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, emitTimeCount) == 0x8C, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, masterParticleSystem) == 0x90, "BSPSysMultiTargetEmitterCtlr layout");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, maxFullEmitters) == 0x98, "BSPSysMultiTargetEmitterCtlr layout");
