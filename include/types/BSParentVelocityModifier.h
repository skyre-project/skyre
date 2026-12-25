// BSParentVelocityModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSParentVelocityModifier/BSParentVelocityModifier.cpp, src/game/misc/BSParentVelocityModifier/BSParentVelocityModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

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
struct NiPSysData;
struct NiParticleSystem;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSParentVelocityModifier;

struct NiCloningProcess;  // classhdr: method type
struct BSParentVelocityModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSParentVelocityModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSParentVelocityModifier* self);
    /* 002 */ void* (*GetRTTI)(BSParentVelocityModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSParentVelocityModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSParentVelocityModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSParentVelocityModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSParentVelocityModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSParentVelocityModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSParentVelocityModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSParentVelocityModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSParentVelocityModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSParentVelocityModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSParentVelocityModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSParentVelocityModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSParentVelocityModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSParentVelocityModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSParentVelocityModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSParentVelocityModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSParentVelocityModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSParentVelocityModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSParentVelocityModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSParentVelocityModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSParentVelocityModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSParentVelocityModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSParentVelocityModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSParentVelocityModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSParentVelocityModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSParentVelocityModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSParentVelocityModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSParentVelocityModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSParentVelocityModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSParentVelocityModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSParentVelocityModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSParentVelocityModifier* self);
    /* 022 */ void* (*GetGroup)(BSParentVelocityModifier* self);
    /* 023 */ void (*SetGroup)(BSParentVelocityModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSParentVelocityModifier* self);
    /* 025 */ bool (*Update)(BSParentVelocityModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSParentVelocityModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSParentVelocityModifier* self);
    /* 028 */ void (*SetActive)(BSParentVelocityModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSParentVelocityModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSParentVelocityModifier_vtbl) == 0x150, "BSParentVelocityModifier vtable");

struct BSParentVelocityModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParentVelocityModifier();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141001f80
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410017c0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_141001890
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_1410018f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141001900
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_141001910
    virtual SKD_METHOD bool IsEqual(NiObject* apObject /* name src: FO4_PDB */ /* src: GUESS (medium) */) override; // slot 01C  sub_141001970
    virtual SKD_METHOD bool Update(float time /* src: COMMONLIB */, NiPSysData* data__p /* src: GUESS (medium) NiPSysData particle data */, void* /*position*/, void* radii, void* rotation) override; // slot 025  sub_141001b80
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_141001e10
    virtual void HandleReset() override;                // slot 027  retail: sub_141001eb0

    // flat union member was: const BSParentVelocityModifier_vtbl* vtbl;    // classhdr: vtable access

    uint32_t lastTimeDelta;                   // 30  std::uint32_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    float damping;                            // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    float pntLastX;                           // 3C  // src: FNV_XBOX_PDB +0x3C (old: unk3C)
    float pntLastY;                           // 40  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    float pntLastZ;                           // 44  // src: FNV_XBOX_PDB +0x44 (old: unk44)
    float velLastX;                           // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    float velLastY;                           // 4C  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    float velLastZ;                           // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParentVelocityModifier* CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */); // sub_1410017c0
    SKD_METHOD BSParentVelocityModifier* Construct_141001a30(); // sub_141001a30
    SKD_METHOD BSParentVelocityModifier* Construct_141001ac0(const char* pcName /* name src: FO4_PDB */); // sub_141001ac0
    SKD_METHOD BSParentVelocityModifier* DeletingDtor(char deleteFlags /* src: GUESS (medium) */);       // sub_141001f40
    SKD_METHOD unsigned int CopyMembers_141001860(BSParentVelocityModifier* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */); // sub_141001860
    static SKD_METHOD BSParentVelocityModifier* CreateObject(); // sub_1410019c0
};

static_assert(sizeof(BSParentVelocityModifier) == 0x58, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, _refCount) == 0x08, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, unk0C) == 0x0C, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, name) == 0x10, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, order) == 0x18, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, pad1C) == 0x1C, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, target) == 0x20, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, active) == 0x28, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, pad29) == 0x29, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, lastTimeDelta) == 0x30, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, damping) == 0x38, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, pntLastX) == 0x3C, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, pntLastY) == 0x40, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, pntLastZ) == 0x44, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, velLastX) == 0x48, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, velLastY) == 0x4C, "BSParentVelocityModifier layout");
static_assert(offsetof(BSParentVelocityModifier, velLastZ) == 0x50, "BSParentVelocityModifier layout");
