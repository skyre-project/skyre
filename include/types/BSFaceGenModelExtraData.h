// BSFaceGenModelExtraData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenModelExtraData.cpp;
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
struct BSFaceGenModel;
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
struct BSFaceGenModelExtraData;

struct BSFaceGenModelExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenModelExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenModelExtraData* self);
    /* 002 */ void* (*GetRTTI)(BSFaceGenModelExtraData* self);
    /* 003 */ NiNode* (*AsNode)(BSFaceGenModelExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSFaceGenModelExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSFaceGenModelExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSFaceGenModelExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSFaceGenModelExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSFaceGenModelExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSFaceGenModelExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSFaceGenModelExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSFaceGenModelExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSFaceGenModelExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSFaceGenModelExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSFaceGenModelExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(BSFaceGenModelExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSFaceGenModelExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSFaceGenModelExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSFaceGenModelExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSFaceGenModelExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSFaceGenModelExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSFaceGenModelExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSFaceGenModelExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(BSFaceGenModelExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSFaceGenModelExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSFaceGenModelExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSFaceGenModelExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSFaceGenModelExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSFaceGenModelExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSFaceGenModelExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSFaceGenModelExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSFaceGenModelExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSFaceGenModelExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSFaceGenModelExtraData* self);
    /* 022 */ void* (*GetGroup)(BSFaceGenModelExtraData* self);
    /* 023 */ void (*SetGroup)(BSFaceGenModelExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSFaceGenModelExtraData* self);
    /* 025 */ bool (*IsStreamable)(BSFaceGenModelExtraData* self);
    /* 026 */ bool (*IsCloneable)(BSFaceGenModelExtraData* self);
};
static_assert(sizeof(BSFaceGenModelExtraData_vtbl) == 0x138, "BSFaceGenModelExtraData vtable");

struct BSFaceGenModelExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenModelExtraData();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403cc710

    // flat union member was: const BSFaceGenModelExtraData_vtbl* vtbl;     // classhdr: vtable access

    BSFaceGenModel* m_model;                  // 18
    clib::BSFixedString bones[8];             // 20  BSFixedString [8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenModelExtraData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1403cbb70
};

static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData layout");
static_assert(offsetof(BSFaceGenModelExtraData, _refCount) == 0x08, "BSFaceGenModelExtraData layout");
static_assert(offsetof(BSFaceGenModelExtraData, unk0C) == 0x0C, "BSFaceGenModelExtraData layout");
static_assert(offsetof(BSFaceGenModelExtraData, name) == 0x10, "BSFaceGenModelExtraData layout");
static_assert(offsetof(BSFaceGenModelExtraData, m_model) == 0x18, "BSFaceGenModelExtraData layout");
static_assert(offsetof(BSFaceGenModelExtraData, bones) == 0x20, "BSFaceGenModelExtraData layout");
