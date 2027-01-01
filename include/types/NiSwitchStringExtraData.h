// NiSwitchStringExtraData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSwitchStringExtraData/NiSwitchStringExtraData.cpp, src/netimmerse/NiMain/NiSwitchStringExtraData/NiSwitchStringExtraData_p2.cpp;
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
struct NiSwitchStringExtraData;

struct NiCloningProcess;  // classhdr: method type
struct NiSwitchStringExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSwitchStringExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSwitchStringExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiSwitchStringExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiSwitchStringExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSwitchStringExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSwitchStringExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSwitchStringExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSwitchStringExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSwitchStringExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSwitchStringExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSwitchStringExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSwitchStringExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSwitchStringExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSwitchStringExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSwitchStringExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiSwitchStringExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSwitchStringExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSwitchStringExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSwitchStringExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSwitchStringExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSwitchStringExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSwitchStringExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSwitchStringExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiSwitchStringExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSwitchStringExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSwitchStringExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSwitchStringExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSwitchStringExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSwitchStringExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSwitchStringExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSwitchStringExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSwitchStringExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSwitchStringExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSwitchStringExtraData* self);
    /* 022 */ void* (*GetGroup)(NiSwitchStringExtraData* self);
    /* 023 */ void (*SetGroup)(NiSwitchStringExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSwitchStringExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiSwitchStringExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiSwitchStringExtraData* self);
};
static_assert(sizeof(NiSwitchStringExtraData_vtbl) == 0x138, "NiSwitchStringExtraData vtable");

struct NiSwitchStringExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSwitchStringExtraData();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f17040
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) override; // slot 017  sub_140f16660
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f16930
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f16a10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f16a20
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f16a30
    virtual SKD_METHOD bool IsEqual(NiObject* pObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f16b00

    // flat union member was: const NiSwitchStringExtraData_vtbl* vtbl;     // classhdr: vtable access

    uint32_t size;                            // 18  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1C[0x4];
    void* ppcValue;                           // 20  // src: FNV_XBOX_PDB
    int32_t index;                            // 28  std::int32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSwitchStringExtraData* Construct(unsigned int count /* src: GUESS (medium) */, char* strings /* src: GUESS (medium) */, int index /* src: GUESS (medium) */);           // sub_140f16c80
    SKD_METHOD NiSwitchStringExtraData* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140f16fb0
    SKD_METHOD void CopyMembers(NiSwitchStringExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f16820
    SKD_METHOD long long SetValue(unsigned int auiSize /* name src: FO4_PDB */, char* appcValue /* name src: FO4_PDB */, int index /* src: GUESS (medium) */);       // sub_140f16dd0
    static __declspec(noinline) NiSwitchStringExtraData* CreateObject_140f16bb0(); // sub_140f16bb0
    static __declspec(noinline) NiSwitchStringExtraData* Create_140f16ef0(); // sub_140f16ef0
};

static_assert(sizeof(NiSwitchStringExtraData) == 0x30, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, _refCount) == 0x08, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, unk0C) == 0x0C, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, name) == 0x10, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, size) == 0x18, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, ppcValue) == 0x20, "NiSwitchStringExtraData layout");
static_assert(offsetof(NiSwitchStringExtraData, index) == 0x28, "NiSwitchStringExtraData layout");
