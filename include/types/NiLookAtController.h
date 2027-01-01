// NiLookAtController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiLookAtController/NiLookAtController.cpp, src/netimmerse/NiAnimation/NiLookAtController/NiLookAtController_p2.cpp;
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
struct NiAVObject;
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
struct NiLookAtController;

struct NiCloningProcess;  // classhdr: method type
struct NiLookAtController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiLookAtController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiLookAtController* self);
    /* 002 */ void* (*GetRTTI)(NiLookAtController* self);
    /* 003 */ NiNode* (*AsNode)(NiLookAtController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiLookAtController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiLookAtController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiLookAtController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiLookAtController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiLookAtController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiLookAtController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiLookAtController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiLookAtController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiLookAtController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiLookAtController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiLookAtController* self);
    /* 00F */ void* (*AsNiTriShape)(NiLookAtController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiLookAtController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiLookAtController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiLookAtController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiLookAtController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiLookAtController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiLookAtController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiLookAtController* self);
    /* 017 */ NiObject* (*CreateClone)(NiLookAtController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiLookAtController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiLookAtController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiLookAtController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiLookAtController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiLookAtController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiLookAtController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiLookAtController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiLookAtController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiLookAtController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiLookAtController* self);
    /* 022 */ void* (*GetGroup)(NiLookAtController* self);
    /* 023 */ void (*SetGroup)(NiLookAtController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiLookAtController* self);
    /* 025 */ void (*Start)(NiLookAtController* self, float time);
    /* 026 */ void (*Stop)(NiLookAtController* self);
    /* 027 */ void (*Update)(NiLookAtController* self, void* data);
    /* 028 */ void (*SetTarget)(NiLookAtController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiLookAtController* self);
    /* 02A */ bool (*IsVertexController)(NiLookAtController* self);
    /* 02B */ float (*ComputeScaledTime)(NiLookAtController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiLookAtController* self);
    /* 02D */ bool (*IsStreamable)(NiLookAtController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiLookAtController* self);
};
static_assert(sizeof(NiLookAtController_vtbl) == 0x178, "NiLookAtController vtable");

struct NiLookAtController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiLookAtController();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7fc60
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f7f1e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f7f370
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140f7f3e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140f7f420
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f7f470
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140f7f4e0
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140f7fa80
    virtual SKD_METHOD void Update(void* updateData /* src: GUESS (high) */) override; // slot 027  sub_140f7f610
    virtual bool IsTransformController() override;      // slot 029  retail: sub_140f7fc70
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f7fc80

    // flat union member was: const NiLookAtController_vtbl* vtbl;          // classhdr: vtable access

    uint16_t lookAtFlags;                     // 48  std::uint16_t  // src: GUESS (confidence: high) (16-bit flags saved and loaded; bit 0 decides whether Update flips the direction)
    unsigned char _pad_4A[0x6];
    NiAVObject* lookAt;                       // 50  (FO4_PDB: NiAVObject)  // src: FNV_XBOX_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long ProcessClone(NiCloningProcess* map /* src: GUESS (low) */);       // sub_140f7fa80
    SKD_METHOD NiLookAtController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f7fc20
    SKD_METHOD __int64 CopyMembers(NiLookAtController* dst /* src: GUESS (medium) */, void* scatterTable /* src: GUESS (low) */); // sub_140f7f300
    SKD_METHOD void* CreateClone_140f7f1e0(clib::BSTScatterTable* cloningProcess); // sub_140f7f1e0
    static __declspec(noinline) NiLookAtController* CreateObject(); // sub_140f7f540
    static __declspec(noinline) NiLookAtController* Create();     // sub_140f7fb60
};

static_assert(sizeof(NiLookAtController) == 0x58, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, _refCount) == 0x08, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, unk0C) == 0x0C, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, flags) == 0x10, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, pad12) == 0x12, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, frequency) == 0x14, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, phase) == 0x18, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, loKeyTime) == 0x1C, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, hiKeyTime) == 0x20, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, startTime) == 0x24, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, lastTime) == 0x28, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, weightedLastTime) == 0x2C, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, scaledTime) == 0x30, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, unk34) == 0x34, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, target) == 0x38, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, next) == 0x40, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, lookAtFlags) == 0x48, "NiLookAtController layout");
static_assert(offsetof(NiLookAtController, lookAt) == 0x50, "NiLookAtController layout");
