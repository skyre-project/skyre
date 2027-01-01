// NiTextKeyExtraData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiTextKeyExtraData/NiTextKeyExtraData.cpp, src/netimmerse/NiAnimation/NiTextKeyExtraData/NiTextKeyExtraData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct NiTextKeyExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiTextKeyExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTextKeyExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTextKeyExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiTextKeyExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiTextKeyExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTextKeyExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTextKeyExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTextKeyExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTextKeyExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTextKeyExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTextKeyExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTextKeyExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTextKeyExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTextKeyExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTextKeyExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTextKeyExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiTextKeyExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTextKeyExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTextKeyExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTextKeyExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTextKeyExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTextKeyExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTextKeyExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTextKeyExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiTextKeyExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTextKeyExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTextKeyExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTextKeyExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTextKeyExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTextKeyExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTextKeyExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTextKeyExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTextKeyExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTextKeyExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTextKeyExtraData* self);
    /* 022 */ void* (*GetGroup)(NiTextKeyExtraData* self);
    /* 023 */ void (*SetGroup)(NiTextKeyExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTextKeyExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiTextKeyExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiTextKeyExtraData* self);
};
static_assert(sizeof(NiTextKeyExtraData_vtbl) == 0x138, "NiTextKeyExtraData vtable");

struct NiTextKeyExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTextKeyExtraData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f890f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f88790
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f88ad0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f88c10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f88c20
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f88c90
    virtual SKD_METHOD bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f88d30

    // flat union member was: const NiTextKeyExtraData_vtbl* vtbl;          // classhdr: vtable access

    uint32_t numKeys;                         // 18  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1C[0x4];
    void* keys;                               // 20  NiTextKey*  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTextKeyExtraData* CreateClone(char* cloneCtx /* src: GUESS (low) */); // sub_140f88790
    __declspec(noinline) void LoadBinary_140f88ad0(NiStream* stream /* src: GUESS (high) */); // sub_140f88ad0
    SKD_METHOD bool RegisterStreamables_140f88c20(NiStream* stream /* name src: FO4_PDB */); // sub_140f88c20
    SKD_METHOD void Destruct();                         // sub_140f88f50
    SKD_METHOD NiTextKeyExtraData* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_140f89060
    __declspec(noinline) void CopyMembers(NiTextKeyExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* userData /* src: GUESS (low) */); // sub_140f88980
    static SKD_METHOD NiTextKeyExtraData* Create();     // sub_140f88dc0
    static SKD_METHOD NiTextKeyExtraData* Create_140f88e80(); // sub_140f88e80
};

static_assert(sizeof(NiTextKeyExtraData) == 0x28, "NiTextKeyExtraData layout");
static_assert(offsetof(NiTextKeyExtraData, _refCount) == 0x08, "NiTextKeyExtraData layout");
static_assert(offsetof(NiTextKeyExtraData, unk0C) == 0x0C, "NiTextKeyExtraData layout");
static_assert(offsetof(NiTextKeyExtraData, name) == 0x10, "NiTextKeyExtraData layout");
static_assert(offsetof(NiTextKeyExtraData, numKeys) == 0x18, "NiTextKeyExtraData layout");
static_assert(offsetof(NiTextKeyExtraData, keys) == 0x20, "NiTextKeyExtraData layout");
