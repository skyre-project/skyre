// NiMorphData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiMorphData/NiMorphData.cpp, src/netimmerse/NiAnimation/NiMorphData/NiMorphData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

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
struct NiMorphData;

struct NiMorphData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiMorphData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiMorphData* self);
    /* 002 */ void* (*GetRTTI)(NiMorphData* self);
    /* 003 */ NiNode* (*AsNode)(NiMorphData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiMorphData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiMorphData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiMorphData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiMorphData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiMorphData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiMorphData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiMorphData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiMorphData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiMorphData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiMorphData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiMorphData* self);
    /* 00F */ void* (*AsNiTriShape)(NiMorphData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiMorphData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiMorphData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiMorphData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiMorphData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiMorphData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiMorphData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiMorphData* self);
    /* 017 */ NiObject* (*CreateClone)(NiMorphData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiMorphData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiMorphData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiMorphData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiMorphData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiMorphData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiMorphData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiMorphData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiMorphData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiMorphData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiMorphData* self);
    /* 022 */ void* (*GetGroup)(NiMorphData* self);
    /* 023 */ void (*SetGroup)(NiMorphData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiMorphData* self);
};
static_assert(sizeof(NiMorphData_vtbl) == 0x128, "NiMorphData vtable");

struct NiMorphData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiMorphData();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f82050
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (low) */) override; // slot 018  sub_140f81210
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f814a0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140f814b0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f81530
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f81680

    // flat union member was: const NiMorphData_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t numTargets;                      // 10  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t numVertsPerTarget;               // 14  std::uint32_t  // src: FNV_XBOX_PDB
    void* morphTargets;                       // 18  // src: FNV_XBOX_PDB
    bool relativeTargets;                     // 20  // src: FNV_XBOX_PDB
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary_140f81530(NiStream* stream /* src: GUESS (high) */); // sub_140f81530
    SKD_METHOD NiMorphData* Construct();                // sub_140f81850
    SKD_METHOD void** Destruct();                       // sub_140f81890
    SKD_METHOD void ReplaceMorphTargets(void* keys /* src: GUESS (medium) */, unsigned int numKeys /* src: GUESS (medium) */, unsigned int keyType /* src: GUESS (medium) */); // sub_140f81c90
    SKD_METHOD NiMorphData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f81fb0
    static SKD_METHOD void* CreateObject();             // sub_140f81790
    static SKD_METHOD void* Create();                   // sub_140f81e50
};

static_assert(sizeof(NiMorphData) == 0x28, "NiMorphData layout");
static_assert(offsetof(NiMorphData, _refCount) == 0x08, "NiMorphData layout");
static_assert(offsetof(NiMorphData, unk0C) == 0x0C, "NiMorphData layout");
static_assert(offsetof(NiMorphData, numTargets) == 0x10, "NiMorphData layout");
static_assert(offsetof(NiMorphData, numVertsPerTarget) == 0x14, "NiMorphData layout");
static_assert(offsetof(NiMorphData, morphTargets) == 0x18, "NiMorphData layout");
static_assert(offsetof(NiMorphData, relativeTargets) == 0x20, "NiMorphData layout");
