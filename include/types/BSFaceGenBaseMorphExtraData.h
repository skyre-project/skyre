// BSFaceGenBaseMorphExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenBaseMorphExtraData.cpp;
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

struct NiPoint3;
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
struct BSFaceGenBaseMorphExtraData;

struct BSFaceGenBaseMorphExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenBaseMorphExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenBaseMorphExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSFaceGenBaseMorphExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSFaceGenBaseMorphExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFaceGenBaseMorphExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFaceGenBaseMorphExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFaceGenBaseMorphExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFaceGenBaseMorphExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFaceGenBaseMorphExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFaceGenBaseMorphExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFaceGenBaseMorphExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFaceGenBaseMorphExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFaceGenBaseMorphExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFaceGenBaseMorphExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFaceGenBaseMorphExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSFaceGenBaseMorphExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFaceGenBaseMorphExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFaceGenBaseMorphExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFaceGenBaseMorphExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFaceGenBaseMorphExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFaceGenBaseMorphExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFaceGenBaseMorphExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFaceGenBaseMorphExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSFaceGenBaseMorphExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFaceGenBaseMorphExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFaceGenBaseMorphExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFaceGenBaseMorphExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFaceGenBaseMorphExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFaceGenBaseMorphExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFaceGenBaseMorphExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFaceGenBaseMorphExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFaceGenBaseMorphExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFaceGenBaseMorphExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFaceGenBaseMorphExtraData* self);
    /* 022 */ void* (*GetGroup)(BSFaceGenBaseMorphExtraData* self);
    /* 023 */ void (*SetGroup)(BSFaceGenBaseMorphExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFaceGenBaseMorphExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSFaceGenBaseMorphExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSFaceGenBaseMorphExtraData* self);
};
static_assert(sizeof(BSFaceGenBaseMorphExtraData_vtbl) == 0x138, "BSFaceGenBaseMorphExtraData vtable");

struct NiObjectNET;  // classhdr: method type
struct BSFaceGenBaseMorphExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenBaseMorphExtraData();      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1404390c0

    // flat union member was: const BSFaceGenBaseMorphExtraData_vtbl* vtbl; // classhdr: vtable access

    NiPoint3* baseVerts;                      // 18  // src: FO4_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    uint32_t vertsCount;                      // 20  std::uint32_t  // src: FO4_PDB +0x20 (old: unk20)
    uint32_t vertsModelCount;                 // 24  std::uint32_t  // src: FO4_PDB +0x24 (old: unk24)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenBaseMorphExtraData* Construct(BSDynamicTriShape* form /* src: GUESS (medium) morph source object */, char* extra /* src: GUESS (medium) caller's extra vertex array */);           // sub_140438a50
    __declspec(noinline) void Destruct();                         // sub_140438c50
    SKD_METHOD BSFaceGenBaseMorphExtraData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140438ea0
    SKD_METHOD void* AccessBaseVerts();                 // sub_140438cd0
    __declspec(noinline) void* ResetAllBaseVertices(NiObjectNET* handle /* src: GUESS (low) (vtable call on it, slot 0x60) */); // sub_140438ce0
    SKD_METHOD void* AllocateBaseVerts();               // sub_140438910
};

static_assert(sizeof(BSFaceGenBaseMorphExtraData) == 0x28, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, _refCount) == 0x08, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, unk0C) == 0x0C, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, name) == 0x10, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, baseVerts) == 0x18, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, vertsCount) == 0x20, "BSFaceGenBaseMorphExtraData layout");
static_assert(offsetof(BSFaceGenBaseMorphExtraData, vertsModelCount) == 0x24, "BSFaceGenBaseMorphExtraData layout");
