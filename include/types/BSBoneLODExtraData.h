// BSBoneLODExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSBoneLODExtraData/BSBoneLODExtraData.cpp;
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
struct BSBoneLODExtraData;

struct BSBoneLODExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSBoneLODExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSBoneLODExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSBoneLODExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSBoneLODExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSBoneLODExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSBoneLODExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSBoneLODExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSBoneLODExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSBoneLODExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSBoneLODExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSBoneLODExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSBoneLODExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSBoneLODExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSBoneLODExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSBoneLODExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSBoneLODExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSBoneLODExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSBoneLODExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSBoneLODExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSBoneLODExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSBoneLODExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSBoneLODExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSBoneLODExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSBoneLODExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSBoneLODExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSBoneLODExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSBoneLODExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSBoneLODExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSBoneLODExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSBoneLODExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSBoneLODExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSBoneLODExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSBoneLODExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSBoneLODExtraData* self);
    /* 022 */ void* (*GetGroup)(BSBoneLODExtraData* self);
    /* 023 */ void (*SetGroup)(BSBoneLODExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSBoneLODExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSBoneLODExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSBoneLODExtraData* self);
};
static_assert(sizeof(BSBoneLODExtraData_vtbl) == 0x138, "BSBoneLODExtraData vtable");

struct NiExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSBoneLODExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSBoneLODExtraData();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ffff30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fff300
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fff490
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fff620
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fff630
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140fff640
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fff710

    // flat union member was: const BSBoneLODExtraData_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<void> boneLODA;            // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 SaveBinary_140fff640(NiStream* stream /* src: GUESS (high) */); // sub_140fff640
    SKD_METHOD BSBoneLODExtraData* Destruct();            // sub_140fff850
    SKD_METHOD BSBoneLODExtraData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140fffe50
    static SKD_METHOD void* CreateObject();             // sub_140fff720
    SKD_METHOD void AddBoneLODData(unsigned int key /* src: GUESS (medium) */, void* src__p); // sub_140fff970
    static SKD_METHOD BSBoneLODExtraData* Create();     // sub_140fffa90
    SKD_METHOD void MergeSortedKeyStringPairs(NiExtraData* dstSet /* src: GUESS (medium) */, NiCloningProcess* extra /* src: GUESS (low) */); // sub_140fff310
};

static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData layout");
static_assert(offsetof(BSBoneLODExtraData, _refCount) == 0x08, "BSBoneLODExtraData layout");
static_assert(offsetof(BSBoneLODExtraData, unk0C) == 0x0C, "BSBoneLODExtraData layout");
static_assert(offsetof(BSBoneLODExtraData, name) == 0x10, "BSBoneLODExtraData layout");
static_assert(offsetof(BSBoneLODExtraData, boneLODA) == 0x18, "BSBoneLODExtraData layout");
