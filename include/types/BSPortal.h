// BSPortal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPortal.cpp;
// keep it in step with the class file.
// REAL BASES: BSOcclusionPlane at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSOcclusionPlane=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSOcclusionPlane.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSMultiBoundRoom;
struct BSPortalSharedNode;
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
struct BSPortal;

struct BSPortal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPortal* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPortal* self);
    /* 002 */ void* (*GetRTTI)(BSPortal* self);
    /* 003 */ NiNode* (*AsNode)(BSPortal* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPortal* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPortal* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPortal* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPortal* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPortal* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPortal* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPortal* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPortal* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPortal* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPortal* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPortal* self);
    /* 00F */ void* (*AsNiTriShape)(BSPortal* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPortal* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPortal* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPortal* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPortal* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPortal* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPortal* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPortal* self);
    /* 017 */ NiObject* (*CreateClone)(BSPortal* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPortal* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPortal* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPortal* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPortal* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPortal* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPortal* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPortal* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPortal* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPortal* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPortal* self);
    /* 022 */ void* (*GetGroup)(BSPortal* self);
    /* 023 */ void (*SetGroup)(BSPortal* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPortal* self);
    /* 025 */ void* vf25;
    /* 026 */ void* GetIsBox;  // src: FO4_PDB
};
static_assert(sizeof(BSPortal_vtbl) == 0x138, "BSPortal vtable");

struct BSPortal : public BSOcclusionPlane {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPortal();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140213c50
    virtual SKD_METHOD NiObject* CreateClone(void* cloning) override; // slot 017  sub_140fe9f00

    // flat union member was: const BSPortal_vtbl* vtbl;                    // classhdr: vtable access

    BSMultiBoundRoom* entranceRoom;           // 118
    BSMultiBoundRoom* exitRoom;               // 120
    BSPortalSharedNode* sharedGeometry;       // 128  NiPointer<BSPortalSharedNode>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPortal* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140213b70
};

static_assert(sizeof(BSPortal) == 0x130, "BSPortal layout");
static_assert(offsetof(BSPortal, _refCount) == 0x08, "BSPortal layout");
static_assert(offsetof(BSPortal, unk0C) == 0x0C, "BSPortal layout");
static_assert(offsetof(BSPortal, translation) == 0x10, "BSPortal layout");
static_assert(offsetof(BSPortal, rotation) == 0x1C, "BSPortal layout");
static_assert(offsetof(BSPortal, cullResult) == 0x40, "BSPortal layout");
static_assert(offsetof(BSPortal, updateFacesOrVertices) == 0x44, "BSPortal layout");
static_assert(offsetof(BSPortal, size) == 0x48, "BSPortal layout");
static_assert(offsetof(BSPortal, cachedPlanes) == 0x50, "BSPortal layout");
static_assert(offsetof(BSPortal, cachedVertices) == 0xC0, "BSPortal layout");
static_assert(offsetof(BSPortal, disabledPlanes) == 0xF0, "BSPortal layout");
static_assert(offsetof(BSPortal, twoSided) == 0xF4, "BSPortal layout");
static_assert(offsetof(BSPortal, linkedPlanes) == 0xF8, "BSPortal layout");
static_assert(offsetof(BSPortal, entranceRoom) == 0x118, "BSPortal layout");
static_assert(offsetof(BSPortal, exitRoom) == 0x120, "BSPortal layout");
static_assert(offsetof(BSPortal, sharedGeometry) == 0x128, "BSPortal layout");
