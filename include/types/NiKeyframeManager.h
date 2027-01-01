// NiKeyframeManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiKeyframeManager.cpp;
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
struct NiControllerManager;
struct NiGeometry;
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
struct NiKeyframeManager;

struct NiKeyframeManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiKeyframeManager* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiKeyframeManager* self);
    /* 002 */ void* (*GetRTTI)(NiKeyframeManager* self);
    /* 003 */ NiNode* (*AsNode)(NiKeyframeManager* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiKeyframeManager* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiKeyframeManager* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiKeyframeManager* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiKeyframeManager* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiKeyframeManager* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiKeyframeManager* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiKeyframeManager* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiKeyframeManager* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiKeyframeManager* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiKeyframeManager* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiKeyframeManager* self);
    /* 00F */ void* (*AsNiTriShape)(NiKeyframeManager* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiKeyframeManager* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiKeyframeManager* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiKeyframeManager* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiKeyframeManager* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiKeyframeManager* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiKeyframeManager* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiKeyframeManager* self);
    /* 017 */ NiObject* (*CreateClone)(NiKeyframeManager* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiKeyframeManager* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiKeyframeManager* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiKeyframeManager* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiKeyframeManager* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiKeyframeManager* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiKeyframeManager* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiKeyframeManager* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiKeyframeManager* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiKeyframeManager* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiKeyframeManager* self);
    /* 022 */ void* (*GetGroup)(NiKeyframeManager* self);
    /* 023 */ void (*SetGroup)(NiKeyframeManager* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiKeyframeManager* self);
    /* 025 */ void (*Start)(NiKeyframeManager* self, float time);
    /* 026 */ void (*Stop)(NiKeyframeManager* self);
    /* 027 */ void (*Update)(NiKeyframeManager* self, void* data);
    /* 028 */ void (*SetTarget)(NiKeyframeManager* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiKeyframeManager* self);
    /* 02A */ bool (*IsVertexController)(NiKeyframeManager* self);
    /* 02B */ float (*ComputeScaledTime)(NiKeyframeManager* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiKeyframeManager* self);
    /* 02D */ bool (*IsStreamable)(NiKeyframeManager* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiKeyframeManager* self);
};
static_assert(sizeof(NiKeyframeManager_vtbl) == 0x178, "NiKeyframeManager vtable");

struct NiSequence;  // classhdr: method type
struct NiKeyframeManager : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiKeyframeManager();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7e050
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f7d690
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f7d890
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7d900
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f7d910
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f7d920
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f7e4b0
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f7dac0

    // flat union member was: const NiKeyframeManager_vtbl* vtbl;           // classhdr: vtable access

    uint8_t map[40];                          // 48  std::uint8_t [0x28]  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadNameTable(NiStream* stream /* src: GUESS (high) */); // sub_140f7d690
    SKD_METHOD long long LinkObject_140f7d890(NiStream* stream /* src: GUESS (medium) */); // sub_140f7d890
    SKD_METHOD NiKeyframeManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f7dfa0
    SKD_METHOD char Add(NiSequence* refObj /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_140f7dc10
    SKD_METHOD unsigned char Add_140f7db10(long long id /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_140f7db10
    static __declspec(noinline) NiKeyframeManager* Construct_140f7d930(); // sub_140f7d930
    static __declspec(noinline) NiKeyframeManager* Construct_140f7dc40(); // sub_140f7dc40
};

static_assert(sizeof(NiKeyframeManager) == 0x70, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, _refCount) == 0x08, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, unk0C) == 0x0C, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, flags) == 0x10, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, pad12) == 0x12, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, frequency) == 0x14, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, phase) == 0x18, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, loKeyTime) == 0x1C, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, hiKeyTime) == 0x20, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, startTime) == 0x24, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, lastTime) == 0x28, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, weightedLastTime) == 0x2C, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, scaledTime) == 0x30, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, unk34) == 0x34, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, target) == 0x38, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, next) == 0x40, "NiKeyframeManager layout");
static_assert(offsetof(NiKeyframeManager, map) == 0x48, "NiKeyframeManager layout");
