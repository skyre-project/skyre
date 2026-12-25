// BSNonUniformScaleExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNonUniformScaleExtraData.cpp;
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
struct BSNonUniformScaleExtraData;

struct BSNonUniformScaleExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNonUniformScaleExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSNonUniformScaleExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSNonUniformScaleExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSNonUniformScaleExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSNonUniformScaleExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSNonUniformScaleExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSNonUniformScaleExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSNonUniformScaleExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSNonUniformScaleExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSNonUniformScaleExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSNonUniformScaleExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSNonUniformScaleExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSNonUniformScaleExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSNonUniformScaleExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSNonUniformScaleExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSNonUniformScaleExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSNonUniformScaleExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSNonUniformScaleExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSNonUniformScaleExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSNonUniformScaleExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSNonUniformScaleExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSNonUniformScaleExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSNonUniformScaleExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSNonUniformScaleExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSNonUniformScaleExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSNonUniformScaleExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSNonUniformScaleExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSNonUniformScaleExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSNonUniformScaleExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSNonUniformScaleExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSNonUniformScaleExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSNonUniformScaleExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSNonUniformScaleExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSNonUniformScaleExtraData* self);
    /* 022 */ void* (*GetGroup)(BSNonUniformScaleExtraData* self);
    /* 023 */ void (*SetGroup)(BSNonUniformScaleExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSNonUniformScaleExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSNonUniformScaleExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSNonUniformScaleExtraData* self);
};
static_assert(sizeof(BSNonUniformScaleExtraData_vtbl) == 0x138, "BSNonUniformScaleExtraData vtable");

struct BSNonUniformScaleExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNonUniformScaleExtraData();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141004f70
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141004c00
    virtual SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */) override; // slot 018  sub_141004c50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141004c90
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141004ca0
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_141004cb0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_141004cf0

    // flat union member was: const BSNonUniformScaleExtraData_vtbl* vtbl;  // classhdr: vtable access

    float scaleX;                             // 18  // src: FO4_PDB +0x18 (old: unk18)
    float scaleY;                             // 1C  // src: FO4_PDB +0x1C (old: unk1C)
    float scaleZ;                             // 20  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int IsEqual_141004cf0(NiObject* apObject /* name src: FO4_PDB */); // sub_141004cf0
    SKD_METHOD BSNonUniformScaleExtraData* DeletingDtor(char freeFlag /* src: GUESS (medium) */);       // sub_141004f30
    SKD_METHOD unsigned int CopyMembers_141004c10(void* pDest__p, long long arCloneData /* name src: FO4_PDB */); // sub_141004c10
    static SKD_METHOD BSNonUniformScaleExtraData* Create(); // sub_141004d80
    static SKD_METHOD BSNonUniformScaleExtraData* Create_141004e60(); // sub_141004e60
};

static_assert(sizeof(BSNonUniformScaleExtraData) == 0x28, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, _refCount) == 0x08, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, unk0C) == 0x0C, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, name) == 0x10, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, scaleX) == 0x18, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, scaleY) == 0x1C, "BSNonUniformScaleExtraData layout");
static_assert(offsetof(BSNonUniformScaleExtraData, scaleZ) == 0x20, "BSNonUniformScaleExtraData layout");
