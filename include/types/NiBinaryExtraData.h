// NiBinaryExtraData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiBinaryExtraData/NiBinaryExtraData.cpp, src/netimmerse/NiMain/NiBinaryExtraData/NiBinaryExtraData_p2.cpp;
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
struct NiBinaryExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiBinaryExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBinaryExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBinaryExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiBinaryExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiBinaryExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBinaryExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBinaryExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBinaryExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBinaryExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBinaryExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBinaryExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBinaryExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBinaryExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBinaryExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBinaryExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBinaryExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiBinaryExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBinaryExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBinaryExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBinaryExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBinaryExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBinaryExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBinaryExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBinaryExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiBinaryExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBinaryExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBinaryExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBinaryExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBinaryExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBinaryExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBinaryExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBinaryExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBinaryExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBinaryExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBinaryExtraData* self);
    /* 022 */ void* (*GetGroup)(NiBinaryExtraData* self);
    /* 023 */ void (*SetGroup)(NiBinaryExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBinaryExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiBinaryExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiBinaryExtraData* self);
};
static_assert(sizeof(NiBinaryExtraData_vtbl) == 0x138, "NiBinaryExtraData vtable");

struct NiBinaryExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBinaryExtraData();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f0fd50
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_140f0f830
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f0f9c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0fa70
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f0fa80
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f0fa90
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f0fb30

    // flat union member was: const NiBinaryExtraData_vtbl* vtbl;           // classhdr: vtable access

    void* pcBinaryData;                       // 18  // src: FNV_XBOX_PDB
    uint32_t size;                            // 20  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f0f9c0(NiStream* stream /* src: GUESS (high) */); // sub_140f0f9c0
    SKD_METHOD NiBinaryExtraData* DeletingDtor(unsigned int flags);       // sub_140f0fcf0
    SKD_METHOD long long CopyMembers(NiBinaryExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f0f950
    static __declspec(noinline) NiBinaryExtraData* Create();      // sub_140f0fb70
    static __declspec(noinline) NiBinaryExtraData* Create_140f0fc30(); // sub_140f0fc30
};

static_assert(sizeof(NiBinaryExtraData) == 0x28, "NiBinaryExtraData layout");
static_assert(offsetof(NiBinaryExtraData, _refCount) == 0x08, "NiBinaryExtraData layout");
static_assert(offsetof(NiBinaryExtraData, unk0C) == 0x0C, "NiBinaryExtraData layout");
static_assert(offsetof(NiBinaryExtraData, name) == 0x10, "NiBinaryExtraData layout");
static_assert(offsetof(NiBinaryExtraData, pcBinaryData) == 0x18, "NiBinaryExtraData layout");
static_assert(offsetof(NiBinaryExtraData, size) == 0x20, "NiBinaryExtraData layout");
