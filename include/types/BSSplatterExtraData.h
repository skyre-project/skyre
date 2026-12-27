// BSSplatterExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSplatterExtraData.cpp;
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
struct BSSplatterExtraData;

struct BSSplatterExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSplatterExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSSplatterExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSSplatterExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSSplatterExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSSplatterExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSSplatterExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSSplatterExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSSplatterExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSSplatterExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSSplatterExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSSplatterExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSSplatterExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSSplatterExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSSplatterExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSSplatterExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSSplatterExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSSplatterExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSSplatterExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSSplatterExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSSplatterExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSSplatterExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSSplatterExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSSplatterExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSSplatterExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSSplatterExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSSplatterExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSSplatterExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSSplatterExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSSplatterExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSSplatterExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSSplatterExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSSplatterExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSSplatterExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSSplatterExtraData* self);
    /* 022 */ void* (*GetGroup)(BSSplatterExtraData* self);
    /* 023 */ void (*SetGroup)(BSSplatterExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSSplatterExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSSplatterExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSSplatterExtraData* self);
};
static_assert(sizeof(BSSplatterExtraData_vtbl) == 0x138, "BSSplatterExtraData vtable");

struct BSSplatterExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSplatterExtraData();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14024db00

    // flat union member was: const BSSplatterExtraData_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_18[0x10];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSplatterExtraData* DeletingDtor(unsigned int flag);       // sub_14024dac0
};

static_assert(sizeof(BSSplatterExtraData) == 0x28, "BSSplatterExtraData layout");
static_assert(offsetof(BSSplatterExtraData, _refCount) == 0x08, "BSSplatterExtraData layout");
static_assert(offsetof(BSSplatterExtraData, unk0C) == 0x0C, "BSSplatterExtraData layout");
static_assert(offsetof(BSSplatterExtraData, name) == 0x10, "BSSplatterExtraData layout");
