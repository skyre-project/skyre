// NiRotData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiRotData/NiRotData.cpp, src/netimmerse/NiAnimation/NiRotData/NiRotData_p2.cpp, src/netimmerse/NiAnimation/NiRotData/NiRotData_p3.cpp;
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

struct NiRotKey;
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
struct NiRotData;

struct NiRotData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiRotData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiRotData* self);
    /* 002 */ void* (*GetRTTI)(NiRotData* self);
    /* 003 */ NiNode* (*AsNode)(NiRotData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiRotData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiRotData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiRotData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiRotData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiRotData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiRotData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiRotData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiRotData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiRotData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiRotData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiRotData* self);
    /* 00F */ void* (*AsNiTriShape)(NiRotData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiRotData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiRotData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiRotData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiRotData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiRotData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiRotData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiRotData* self);
    /* 017 */ NiObject* (*CreateClone)(NiRotData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiRotData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiRotData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiRotData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiRotData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiRotData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiRotData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiRotData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiRotData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiRotData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiRotData* self);
    /* 022 */ void* (*GetGroup)(NiRotData* self);
    /* 023 */ void (*SetGroup)(NiRotData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiRotData* self);
};
static_assert(sizeof(NiRotData_vtbl) == 0x128, "NiRotData vtable");

struct NiRotData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiRotData();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f86d70
    virtual SKD_METHOD void LoadBinary(NiStream* a2) override; // slot 018  sub_140f865c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f866c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f866d0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f866e0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f867a0

    // flat union member was: const NiRotData_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t numKeys;                         // 10  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];
    NiRotKey* pkKeys;                         // 18  NiRotKey*  // src: FNV_XBOX_PDB  // type src: FO4_PDB
    int32_t type;                             // 20  std::int32_t  // src: FNV_XBOX_PDB
    uint8_t keySize;                          // 24  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f866e0(char* kStream /* name src: FO4_PDB */); // sub_140f866e0
    SKD_METHOD NiRotData* Construct();                  // sub_140f86900
    SKD_METHOD NiRotData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f86cf0
    SKD_METHOD void** Destruct();                       // sub_140f86940
    SKD_METHOD void GetSequenceData(float keyTime /* src: GUESS (low) */, float keyScale /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */); // sub_140f86ad0
    SKD_METHOD void ReplaceAnim(void* keys /* src: GUESS (medium) */, unsigned int numKeys /* src: GUESS (medium) */, int type /* src: GUESS (medium) */); // sub_140f869a0
    static __declspec(noinline) NiRotData* CreateObject();        // sub_140f86840
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float timeBegin /* src: GUESS (low) */, float timeEnd /* src: GUESS (low) */); // sub_140f86a80
    static __declspec(noinline) NiObject* Create();               // sub_140f86c30
};

static_assert(sizeof(NiRotData) == 0x28, "NiRotData layout");
static_assert(offsetof(NiRotData, _refCount) == 0x08, "NiRotData layout");
static_assert(offsetof(NiRotData, unk0C) == 0x0C, "NiRotData layout");
static_assert(offsetof(NiRotData, numKeys) == 0x10, "NiRotData layout");
static_assert(offsetof(NiRotData, pkKeys) == 0x18, "NiRotData layout");
static_assert(offsetof(NiRotData, type) == 0x20, "NiRotData layout");
static_assert(offsetof(NiRotData, keySize) == 0x24, "NiRotData layout");
