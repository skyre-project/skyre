// NiBoolData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBoolData/NiBoolData.cpp, src/netimmerse/NiAnimation/NiBoolData/NiBoolData_p2.cpp;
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

struct NiBoolKey;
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
struct NiBoolData;

struct NiBoolData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBoolData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBoolData* self);
    /* 002 */ void* (*GetRTTI)(NiBoolData* self);
    /* 003 */ NiNode* (*AsNode)(NiBoolData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBoolData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBoolData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBoolData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBoolData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBoolData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBoolData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBoolData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBoolData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBoolData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBoolData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBoolData* self);
    /* 00F */ void* (*AsNiTriShape)(NiBoolData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBoolData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBoolData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBoolData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBoolData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBoolData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBoolData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBoolData* self);
    /* 017 */ NiObject* (*CreateClone)(NiBoolData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBoolData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBoolData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBoolData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBoolData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBoolData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBoolData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBoolData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBoolData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBoolData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBoolData* self);
    /* 022 */ void* (*GetGroup)(NiBoolData* self);
    /* 023 */ void (*SetGroup)(NiBoolData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBoolData* self);
};
static_assert(sizeof(NiBoolData_vtbl) == 0x128, "NiBoolData vtable");

struct NiBoolData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoolData();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f75630
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f74e40
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f74f40
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f74f50
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f74f60
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f75020

    // flat union member was: const NiBoolData_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t numKeys;                         // 10  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];
    NiBoolKey* pkKeys;                        // 18  NiBoolKey*  // src: FNV_XBOX_PDB  // type src: FO4_PDB
    int32_t type;                             // 20  std::int32_t  // src: FNV_XBOX_PDB
    uint8_t keySize;                          // 24  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f74e40(NiStream* stream /* src: GUESS (high) */); // sub_140f74e40
    SKD_METHOD void SaveBinary_140f74f60(NiStream* stream /* name src: FO4_PDB */); // sub_140f74f60
    SKD_METHOD NiBoolData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_140f75590
    SKD_METHOD void** Destruct();                       // sub_140f75180
    SKD_METHOD void ReplaceAnim(void* buf /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int typeIdx /* src: GUESS (medium) */); // sub_140f75200
    SKD_METHOD __int64 GetSequenceData(float startTime /* src: GUESS (low) */, float endTime /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */); // sub_140f75330
    static __declspec(noinline) NiBoolData* CreateObject();       // sub_140f750c0
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float timeA /* src: GUESS (low) */, float timeB /* src: GUESS (low) */); // sub_140f752e0
    static __declspec(noinline) NiBoolData* Create();             // sub_140f75490
};

static_assert(sizeof(NiBoolData) == 0x28, "NiBoolData layout");
static_assert(offsetof(NiBoolData, _refCount) == 0x08, "NiBoolData layout");
static_assert(offsetof(NiBoolData, unk0C) == 0x0C, "NiBoolData layout");
static_assert(offsetof(NiBoolData, numKeys) == 0x10, "NiBoolData layout");
static_assert(offsetof(NiBoolData, pkKeys) == 0x18, "NiBoolData layout");
static_assert(offsetof(NiBoolData, type) == 0x20, "NiBoolData layout");
static_assert(offsetof(NiBoolData, keySize) == 0x24, "NiBoolData layout");
