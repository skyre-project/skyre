// PArrayPoint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PArrayPoint.cpp;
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
struct PArrayPoint;

struct PArrayPoint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PArrayPoint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(PArrayPoint* self);
    /* 002 */ void* (*GetRTTI)(PArrayPoint* self);
    /* 003 */ NiNode* (*AsNode)(PArrayPoint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(PArrayPoint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(PArrayPoint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(PArrayPoint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(PArrayPoint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(PArrayPoint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(PArrayPoint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(PArrayPoint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(PArrayPoint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(PArrayPoint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(PArrayPoint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(PArrayPoint* self);
    /* 00F */ void* (*AsNiTriShape)(PArrayPoint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(PArrayPoint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(PArrayPoint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(PArrayPoint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(PArrayPoint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(PArrayPoint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(PArrayPoint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(PArrayPoint* self);
    /* 017 */ NiObject* (*CreateClone)(PArrayPoint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(PArrayPoint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(PArrayPoint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(PArrayPoint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(PArrayPoint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(PArrayPoint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(PArrayPoint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(PArrayPoint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(PArrayPoint* self);
    /* 020 */ void* (*GetStreamableRTTI)(PArrayPoint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(PArrayPoint* self);
    /* 022 */ void* (*GetGroup)(PArrayPoint* self);
    /* 023 */ void (*SetGroup)(PArrayPoint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(PArrayPoint* self);
    /* 025 */ bool (*IsStreamable)(PArrayPoint* self);
    /* 026 */ bool (*IsCloneable)(PArrayPoint* self);
};
static_assert(sizeof(PArrayPoint_vtbl) == 0x138, "PArrayPoint vtable");

struct NiExtraData;  // classhdr: method type
struct PArrayPoint : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PArrayPoint();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe1de0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fe08b0

    // flat union member was: const PArrayPoint_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PArrayPoint* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fe1c40
    static __declspec(noinline) NiExtraData* CreateObject_140fe08d0(); // sub_140fe08d0
};

static_assert(sizeof(PArrayPoint) == 0x18, "PArrayPoint layout");
static_assert(offsetof(PArrayPoint, _refCount) == 0x08, "PArrayPoint layout");
static_assert(offsetof(PArrayPoint, unk0C) == 0x0C, "PArrayPoint layout");
static_assert(offsetof(PArrayPoint, name) == 0x10, "PArrayPoint layout");
