// BSReference -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSReference.cpp;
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
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSReference;

struct BSReference_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSReference* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSReference* self);
    /* 002 */ void* (*GetRTTI)(BSReference* self);
    /* 003 */ NiNode* (*AsNode)(BSReference* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSReference* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSReference* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSReference* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSReference* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSReference* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSReference* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSReference* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSReference* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSReference* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSReference* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSReference* self);
    /* 00F */ void* (*AsNiTriShape)(BSReference* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSReference* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSReference* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSReference* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSReference* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSReference* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSReference* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSReference* self);
    /* 017 */ NiObject* (*CreateClone)(BSReference* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSReference* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSReference* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSReference* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSReference* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSReference* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSReference* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSReference* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSReference* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSReference* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSReference* self);
    /* 022 */ void* (*GetGroup)(BSReference* self);
    /* 023 */ void (*SetGroup)(BSReference* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSReference* self);
};
static_assert(sizeof(BSReference_vtbl) == 0x128, "BSReference vtable");

struct BSReference : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSReference();                      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fd2b10
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141000110
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141000160
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141000170
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141000180
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_1410001c0

    // flat union member was: const BSReference_vtbl* vtbl;                 // classhdr: vtable access

    void* name;                               // 10  // src: FNV_XBOX_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSReference* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140fd2a10
    SKD_METHOD void* Load(NiStream* stream /* src: GUESS (medium) */); // sub_141000110
    SKD_METHOD void SaveBinary_141000180(NiStream* arStream /* name src: FO4_PDB */); // sub_141000180
    SKD_METHOD bool IsEqual(BSReference* apObject /* name src: FO4_PDB */);    // sub_1410001c0
    static __declspec(noinline) BSReference* CreateObject();      // sub_141000220
    SKD_METHOD void SetName(const char* apName /* name src: FO4_PDB */); // sub_1410002a0
    static __declspec(noinline) BSReference* Create();            // sub_1410006b0
};

static_assert(sizeof(BSReference) == 0x18, "BSReference layout");
static_assert(offsetof(BSReference, _refCount) == 0x08, "BSReference layout");
static_assert(offsetof(BSReference, unk0C) == 0x0C, "BSReference layout");
static_assert(offsetof(BSReference, name) == 0x10, "BSReference layout");
