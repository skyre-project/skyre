// bhkRagdollTemplate -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollTemplate/bhkRagdollTemplate.cpp;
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
struct bhkRagdollTemplate;

struct bhkRagdollTemplate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRagdollTemplate* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRagdollTemplate* self);
    /* 002 */ void* (*GetRTTI)(bhkRagdollTemplate* self);
    /* 003 */ NiNode* (*AsNode)(bhkRagdollTemplate* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRagdollTemplate* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRagdollTemplate* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRagdollTemplate* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRagdollTemplate* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRagdollTemplate* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRagdollTemplate* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRagdollTemplate* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRagdollTemplate* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRagdollTemplate* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRagdollTemplate* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRagdollTemplate* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRagdollTemplate* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRagdollTemplate* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRagdollTemplate* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRagdollTemplate* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRagdollTemplate* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRagdollTemplate* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRagdollTemplate* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRagdollTemplate* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRagdollTemplate* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRagdollTemplate* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRagdollTemplate* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRagdollTemplate* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRagdollTemplate* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRagdollTemplate* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRagdollTemplate* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRagdollTemplate* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRagdollTemplate* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRagdollTemplate* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRagdollTemplate* self);
    /* 022 */ void* (*GetGroup)(bhkRagdollTemplate* self);
    /* 023 */ void (*SetGroup)(bhkRagdollTemplate* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRagdollTemplate* self);
    /* 025 */ bool (*IsStreamable)(bhkRagdollTemplate* self);
    /* 026 */ bool (*IsCloneable)(bhkRagdollTemplate* self);
    /* 027 */ void* CopyMembers;  // src: LE_MAP
};
static_assert(sizeof(bhkRagdollTemplate_vtbl) == 0x140, "bhkRagdollTemplate vtable");

struct bhkRagdollTemplate : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollTemplate();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14109ea00
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14109d950
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_14109d960
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14109d9f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14109da90
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14109db20
    virtual void CopyMembers();                         // slot 027  signature unknown

    // flat union member was: const bhkRagdollTemplate_vtbl* vtbl;          // classhdr: vtable access

    clib::BSTArray<void> ragdollTemplateA;    // 18  BSTArray<void>  // src: FNV_XBOX_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void RefreshSlots(NiStream* stream /* src: GUESS (high) */); // sub_14109d9f0
    SKD_METHOD unsigned int RegisterStreamables_14109da90(NiStream* context /* src: GUESS (low) */); // sub_14109da90
    SKD_METHOD void SaveBinary_14109db20(NiStream* stream /* src: GUESS (high) */); // sub_14109db20
    __declspec(noinline) bhkRagdollTemplate* Construct();           // sub_14109dc90
    SKD_METHOD void Destruct();                         // sub_14109dcf0
    SKD_METHOD bhkRagdollTemplate* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14109e660
    static SKD_METHOD bhkRagdollTemplate* Create_14109dbb0(); // sub_14109dbb0
    static SKD_METHOD void* Create_14109ded0();         // sub_14109ded0
};

static_assert(sizeof(bhkRagdollTemplate) == 0x30, "bhkRagdollTemplate layout");
static_assert(offsetof(bhkRagdollTemplate, _refCount) == 0x08, "bhkRagdollTemplate layout");
static_assert(offsetof(bhkRagdollTemplate, unk0C) == 0x0C, "bhkRagdollTemplate layout");
static_assert(offsetof(bhkRagdollTemplate, name) == 0x10, "bhkRagdollTemplate layout");
static_assert(offsetof(bhkRagdollTemplate, ragdollTemplateA) == 0x18, "bhkRagdollTemplate layout");
