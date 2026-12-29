// bhkRagdollShareData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollShareData.cpp;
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
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct Struct_14106bf10;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkRagdollShareData;

struct bhkRagdollShareData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRagdollShareData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRagdollShareData* self);
    /* 002 */ void* (*GetRTTI)(bhkRagdollShareData* self);
    /* 003 */ NiNode* (*AsNode)(bhkRagdollShareData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRagdollShareData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRagdollShareData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRagdollShareData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRagdollShareData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRagdollShareData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRagdollShareData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRagdollShareData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRagdollShareData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRagdollShareData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRagdollShareData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRagdollShareData* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRagdollShareData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRagdollShareData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRagdollShareData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRagdollShareData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRagdollShareData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRagdollShareData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRagdollShareData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRagdollShareData* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRagdollShareData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRagdollShareData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRagdollShareData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRagdollShareData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRagdollShareData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRagdollShareData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRagdollShareData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRagdollShareData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRagdollShareData* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRagdollShareData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRagdollShareData* self);
    /* 022 */ void* (*GetGroup)(bhkRagdollShareData* self);
    /* 023 */ void (*SetGroup)(bhkRagdollShareData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRagdollShareData* self);
};
static_assert(sizeof(bhkRagdollShareData_vtbl) == 0x128, "bhkRagdollShareData vtable");

struct bhkRagdollShareData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollShareData();              // slot 000

    // flat union member was: const bhkRagdollShareData_vtbl* vtbl;         // classhdr: vtable access

    void* lowSkel;                            // 10  // src: FNV_XBOX_PDB +0x10 (old: unk10)
    void* highSkel;                           // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    void* sgToRagdoll;                        // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    void* ragdollToSG;                        // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    int64_t feedbackData;                     // 30  std::int64_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    Struct_14106bf10* sharedLookData;         // 38  (retail code: Struct_14106bf10)  // src: FNV_XBOX_PDB +0x38 (old: unk38)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRagdollShareData* Construct();        // sub_14106bec0
    SKD_METHOD void** Destruct();                       // sub_14106bf10
    SKD_METHOD bhkRagdollShareData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) noexcept;       // sub_14107b1a0
};

static_assert(sizeof(bhkRagdollShareData) == 0x40, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, _refCount) == 0x08, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, unk0C) == 0x0C, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, lowSkel) == 0x10, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, highSkel) == 0x18, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, sgToRagdoll) == 0x20, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, ragdollToSG) == 0x28, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, feedbackData) == 0x30, "bhkRagdollShareData layout");
static_assert(offsetof(bhkRagdollShareData, sharedLookData) == 0x38, "bhkRagdollShareData layout");
