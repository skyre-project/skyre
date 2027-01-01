// NiPSysAgeDeathModifier -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysAgeDeathModifier/NiPSysAgeDeathModifier.cpp;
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
struct NiPSysSpawnModifier;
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
struct NiPSysAgeDeathModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysAgeDeathModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysAgeDeathModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysAgeDeathModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysAgeDeathModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysAgeDeathModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysAgeDeathModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysAgeDeathModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysAgeDeathModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysAgeDeathModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysAgeDeathModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysAgeDeathModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysAgeDeathModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysAgeDeathModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysAgeDeathModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysAgeDeathModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysAgeDeathModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysAgeDeathModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysAgeDeathModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysAgeDeathModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysAgeDeathModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysAgeDeathModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysAgeDeathModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysAgeDeathModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysAgeDeathModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysAgeDeathModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysAgeDeathModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysAgeDeathModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysAgeDeathModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysAgeDeathModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysAgeDeathModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysAgeDeathModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysAgeDeathModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysAgeDeathModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysAgeDeathModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysAgeDeathModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysAgeDeathModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysAgeDeathModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysAgeDeathModifier* self);
    /* 025 */ bool (*Update)(NiPSysAgeDeathModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysAgeDeathModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysAgeDeathModifier* self);
    /* 028 */ void (*SetActive)(NiPSysAgeDeathModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysAgeDeathModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysAgeDeathModifier_vtbl) == 0x150, "NiPSysAgeDeathModifier vtable");

struct NiPSysAgeDeathModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysAgeDeathModifier();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa6b70
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fa63e0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fa64f0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_140fa6570
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa65b0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fa65c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fa6640
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fa6950
    virtual SKD_METHOD bool Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, void* position /* src: GUESS (low) */, void* flags /* src: GUESS (low) */, void* rotation /* src: GUESS (low) */) override; // slot 025  sub_140fa67f0

    // flat union member was: const NiPSysAgeDeathModifier_vtbl* vtbl;      // classhdr: vtable access

    bool spawnOnDeath;                        // 30  // src: FNV_XBOX_PDB
    unsigned char _pad_31[0x7];
    NiPSysSpawnModifier* pkSpawnModifier;     // 38  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysAgeDeathModifier* Construct_140fa6770(const char* str /* src: GUESS (medium) */, char spawnOnDeath /* src: GUESS (high) */, NiPSysSpawnModifier* spawnModifier /* src: GUESS (medium) */); // sub_140fa6770
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);           // sub_140fa6950
    SKD_METHOD NiPSysAgeDeathModifier* Construct_140fa6a30(); // sub_140fa6a30
    SKD_METHOD NiPSysAgeDeathModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fa6b30
    SKD_METHOD long long CopyMembers_140fa64c0(NiPSysAgeDeathModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fa64c0
    static __declspec(noinline) NiPSysAgeDeathModifier* CreateObject(); // sub_140fa66b0
    static __declspec(noinline) NiPSysAgeDeathModifier* Create(); // sub_140fa6a70
};

static_assert(sizeof(NiPSysAgeDeathModifier) == 0x40, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, _refCount) == 0x08, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, unk0C) == 0x0C, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, name) == 0x10, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, order) == 0x18, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, pad1C) == 0x1C, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, target) == 0x20, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, active) == 0x28, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, pad29) == 0x29, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, spawnOnDeath) == 0x30, "NiPSysAgeDeathModifier layout");
static_assert(offsetof(NiPSysAgeDeathModifier, pkSpawnModifier) == 0x38, "NiPSysAgeDeathModifier layout");
