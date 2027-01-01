// BSFurnitureMarkerNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFurnitureMarkerNode.cpp;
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
struct BSFurnitureMarkerNode;

struct BSFurnitureMarkerNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFurnitureMarkerNode* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFurnitureMarkerNode* self);
    /* 002 */ void* (*GetRTTI)(BSFurnitureMarkerNode* self);
    /* 003 */ NiNode* (*AsNode)(BSFurnitureMarkerNode* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFurnitureMarkerNode* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFurnitureMarkerNode* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFurnitureMarkerNode* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFurnitureMarkerNode* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFurnitureMarkerNode* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFurnitureMarkerNode* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFurnitureMarkerNode* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFurnitureMarkerNode* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFurnitureMarkerNode* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFurnitureMarkerNode* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFurnitureMarkerNode* self);
    /* 00F */ void* (*AsNiTriShape)(BSFurnitureMarkerNode* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFurnitureMarkerNode* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFurnitureMarkerNode* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFurnitureMarkerNode* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFurnitureMarkerNode* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFurnitureMarkerNode* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFurnitureMarkerNode* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFurnitureMarkerNode* self);
    /* 017 */ NiObject* (*CreateClone)(BSFurnitureMarkerNode* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFurnitureMarkerNode* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFurnitureMarkerNode* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFurnitureMarkerNode* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFurnitureMarkerNode* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFurnitureMarkerNode* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFurnitureMarkerNode* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFurnitureMarkerNode* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFurnitureMarkerNode* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFurnitureMarkerNode* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFurnitureMarkerNode* self);
    /* 022 */ void* (*GetGroup)(BSFurnitureMarkerNode* self);
    /* 023 */ void (*SetGroup)(BSFurnitureMarkerNode* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFurnitureMarkerNode* self);
    /* 025 */ bool (*IsStreamable)(BSFurnitureMarkerNode* self);
    /* 026 */ bool (*IsCloneable)(BSFurnitureMarkerNode* self);
};
static_assert(sizeof(BSFurnitureMarkerNode_vtbl) == 0x138, "BSFurnitureMarkerNode vtable");

struct NiExtraData;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct BSFurnitureMarkerNode : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFurnitureMarkerNode();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ff16c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140ff0eb0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140ff0fd0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140ff11a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140ff11b0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ff11c0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140ff12d0

    // flat union member was: const BSFurnitureMarkerNode_vtbl* vtbl;       // classhdr: vtable access

    clib::BV_BSFurnitureMarkerNode_markers markers; // 18  BSTArray<BSFurnitureMarker> (view: our accesses)
    uint32_t markersSize;                     // 28  std::uint32_t  // src: FO4_PDB (confidence: high) BSFurnitureMarkerNode::MarkersA.iSize (marker count written first in SaveBinary in both games)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary_140ff0fd0(NiStream* stream /* src: GUESS (high) */); // sub_140ff0fd0
    SKD_METHOD BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(); // sub_140ff13d0
    SKD_METHOD BSFurnitureMarkerNode* DeletingDtor(unsigned flags /* src: GUESS (high) deleting-dtor flag: bit 0 = free storage */);       // sub_140ff1500
    SKD_METHOD void CopyMembers(NiExtraData* self /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (low) */); // sub_140ff0ec0
    static SKD_METHOD void* CreateObject();             // sub_140ff12e0
    __declspec(noinline) void Destruct_140ff14a0();               // sub_140ff14a0
};

static_assert(sizeof(BSFurnitureMarkerNode) == 0x30, "BSFurnitureMarkerNode layout");
static_assert(offsetof(BSFurnitureMarkerNode, _refCount) == 0x08, "BSFurnitureMarkerNode layout");
static_assert(offsetof(BSFurnitureMarkerNode, unk0C) == 0x0C, "BSFurnitureMarkerNode layout");
static_assert(offsetof(BSFurnitureMarkerNode, name) == 0x10, "BSFurnitureMarkerNode layout");
static_assert(offsetof(BSFurnitureMarkerNode, markers) == 0x18, "BSFurnitureMarkerNode layout");
static_assert(offsetof(BSFurnitureMarkerNode, markersSize) == 0x28, "BSFurnitureMarkerNode layout");
