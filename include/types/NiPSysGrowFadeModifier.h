// NiPSysGrowFadeModifier -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysGrowFadeModifier/NiPSysGrowFadeModifier.cpp;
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
struct NiPSysGrowFadeModifier;

struct NiPSysGrowFadeModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysGrowFadeModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysGrowFadeModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysGrowFadeModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysGrowFadeModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysGrowFadeModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysGrowFadeModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysGrowFadeModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysGrowFadeModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysGrowFadeModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysGrowFadeModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysGrowFadeModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysGrowFadeModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysGrowFadeModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysGrowFadeModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysGrowFadeModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysGrowFadeModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysGrowFadeModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysGrowFadeModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysGrowFadeModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysGrowFadeModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysGrowFadeModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysGrowFadeModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysGrowFadeModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysGrowFadeModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysGrowFadeModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysGrowFadeModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysGrowFadeModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysGrowFadeModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysGrowFadeModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysGrowFadeModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysGrowFadeModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysGrowFadeModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysGrowFadeModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysGrowFadeModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysGrowFadeModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysGrowFadeModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysGrowFadeModifier* self);
    /* 025 */ bool (*Update)(NiPSysGrowFadeModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysGrowFadeModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysGrowFadeModifier* self);
    /* 028 */ void (*SetActive)(NiPSysGrowFadeModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysGrowFadeModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysGrowFadeModifier_vtbl) == 0x150, "NiPSysGrowFadeModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPSysGrowFadeModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysGrowFadeModifier();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb1bd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb1420
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fb1580
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb16a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb16b0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fb16c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fb17e0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb19b0

    // flat union member was: const NiPSysGrowFadeModifier_vtbl* vtbl;      // classhdr: vtable access

    float growTime;                           // 30  // src: FNV_XBOX_PDB
    uint16_t growGeneration;                  // 34  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_36[0x2];
    float fadeTime;                           // 38  // src: FNV_XBOX_PDB
    uint16_t fadeGeneration;                  // 3C  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_3E[0x2];
    float baseScale;                          // 40  // src: FNV_XBOX_PDB
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysGrowFadeModifier* Construct_140fb1910(const char* name /* src: GUESS (medium) */, float growTime /* src: GUESS (medium) */, short growGeneration /* src: GUESS (medium) */, int fadeTimeBits /* src: GUESS (low) */, short fadeGeneration /* src: GUESS (medium) */, int baseScaleBits /* src: GUESS (low) */); // sub_140fb1910
    SKD_METHOD char Update(char* unused /* src: GUESS (low) */, char* particleData /* src: GUESS (medium) */);              // sub_140fb19b0
    SKD_METHOD NiPSysGrowFadeModifier* Construct_140fb1a90(); // sub_140fb1a90
    SKD_METHOD NiPSysGrowFadeModifier* DeletingDtor(unsigned int flags);       // sub_140fb1b90
    SKD_METHOD void* CreateClone_140fb1420(void* a2__p); // sub_140fb1420
    SKD_METHOD void CopyMembers_140fb1530(NiPSysGrowFadeModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fb1530
    static __declspec(noinline) NiPSysGrowFadeModifier* CreateObject(); // sub_140fb1850
    static __declspec(noinline) NiPSysGrowFadeModifier* Create(); // sub_140fb1ad0
};

static_assert(sizeof(NiPSysGrowFadeModifier) == 0x48, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, _refCount) == 0x08, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, unk0C) == 0x0C, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, name) == 0x10, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, order) == 0x18, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, pad1C) == 0x1C, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, target) == 0x20, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, active) == 0x28, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, pad29) == 0x29, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, growTime) == 0x30, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, growGeneration) == 0x34, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, fadeTime) == 0x38, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, fadeGeneration) == 0x3C, "NiPSysGrowFadeModifier layout");
static_assert(offsetof(NiPSysGrowFadeModifier, baseScale) == 0x40, "NiPSysGrowFadeModifier layout");
