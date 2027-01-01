// NiPosData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiPosData.cpp;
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
struct NiPosDataKey;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPosData;

struct NiPosData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPosData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPosData* self);
    /* 002 */ void* (*GetRTTI)(NiPosData* self);
    /* 003 */ NiNode* (*AsNode)(NiPosData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPosData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPosData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPosData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPosData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPosData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPosData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPosData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPosData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPosData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPosData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPosData* self);
    /* 00F */ void* (*AsNiTriShape)(NiPosData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPosData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPosData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPosData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPosData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPosData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPosData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPosData* self);
    /* 017 */ NiObject* (*CreateClone)(NiPosData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPosData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPosData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPosData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPosData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPosData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPosData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPosData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPosData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPosData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPosData* self);
    /* 022 */ void* (*GetGroup)(NiPosData* self);
    /* 023 */ void (*SetGroup)(NiPosData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPosData* self);
};
static_assert(sizeof(NiPosData_vtbl) == 0x128, "NiPosData vtable");

struct NiPosData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPosData();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f67190
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f714c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f715c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f715d0
    virtual SKD_METHOD void SaveBinary(NiStream* ctx__p /* src: GUESS (low) */) override; // slot 01B  sub_140f715e0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f716a0

    // flat union member was: const NiPosData_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t numKeys;                         // 10  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];
    NiPosDataKey* pkKeys;                     // 18  NiPosKey*  (retail code: NiPosDataKey)  // src: FNV_XBOX_PDB
    int32_t type;                             // 20  std::int32_t  // src: FNV_XBOX_PDB
    uint8_t keySize;                          // 24  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPosData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);        // sub_140f67140
    SKD_METHOD void LoadBinary_140f714c0(NiStream* stream /* src: GUESS (high) */); // sub_140f714c0
    SKD_METHOD void* Destruct();                        // sub_140f71800
    SKD_METHOD void ReplaceAnim(void* dataPtr /* src: GUESS (medium) */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */); // sub_140f71860
    static __declspec(noinline) NiPosData* CreateObject();        // sub_140f71740
    SKD_METHOD void SetAnim(void* buf__p, unsigned int count, int type); // sub_140f718f0
    SKD_METHOD long long GuaranteeKeysAtStartAndEnd(float startTime /* src: GUESS (low) */, float endTime /* src: GUESS (low) */); // sub_140f71940
    SKD_METHOD long long GetSequenceData(float scaleY /* src: GUESS (low) */, float scaleX /* src: GUESS (low) */, volatile long** refSlot /* src: GUESS (medium) */); // sub_140f71990
    static __declspec(noinline) NiPosData* Create();              // sub_140f71af0
};

static_assert(sizeof(NiPosData) == 0x28, "NiPosData layout");
static_assert(offsetof(NiPosData, _refCount) == 0x08, "NiPosData layout");
static_assert(offsetof(NiPosData, unk0C) == 0x0C, "NiPosData layout");
static_assert(offsetof(NiPosData, numKeys) == 0x10, "NiPosData layout");
static_assert(offsetof(NiPosData, pkKeys) == 0x18, "NiPosData layout");
static_assert(offsetof(NiPosData, type) == 0x20, "NiPosData layout");
static_assert(offsetof(NiPosData, keySize) == 0x24, "NiPosData layout");
