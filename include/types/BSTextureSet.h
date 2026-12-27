// BSTextureSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSTextureSet.cpp;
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
struct BSTextureSet;

struct NiSourceTexture;  // classhdr: method type
struct BSTextureSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTextureSet* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTextureSet* self);
    /* 002 */ void* (*GetRTTI)(BSTextureSet* self);
    /* 003 */ NiNode* (*AsNode)(BSTextureSet* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTextureSet* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTextureSet* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTextureSet* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTextureSet* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTextureSet* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTextureSet* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTextureSet* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTextureSet* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTextureSet* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTextureSet* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTextureSet* self);
    /* 00F */ void* (*AsNiTriShape)(BSTextureSet* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTextureSet* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTextureSet* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTextureSet* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTextureSet* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTextureSet* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTextureSet* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTextureSet* self);
    /* 017 */ NiObject* (*CreateClone)(BSTextureSet* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTextureSet* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTextureSet* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTextureSet* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTextureSet* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTextureSet* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTextureSet* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTextureSet* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTextureSet* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTextureSet* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTextureSet* self);
    /* 022 */ void* (*GetGroup)(BSTextureSet* self);
    /* 023 */ void (*SetGroup)(BSTextureSet* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTextureSet* self);
    /* 025 */ void* GetTexturePath;
    /* 026 */ void* SetTexture;
    /* 027 */ void* SetTexturePath;
};
static_assert(sizeof(BSTextureSet_vtbl) == 0x140, "BSTextureSet vtable");

struct BSTextureSet : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTextureSet();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14032dfe0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14153b160
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14153b170
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14153b180
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_14153b190
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_14153b1a0
    virtual void GetTexturePath();                      // slot 025  signature unknown
    virtual char SetTexture(int requestMode, NiSourceTexture* srcTexture); // slot 026  signature: slot_sigs.csv (sigunify)
    virtual void SetTexturePath(int slot, const char* path); // slot 027  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BSTextureSet_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTextureSet* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14032df90
};

static_assert(sizeof(BSTextureSet) == 0x10, "BSTextureSet layout");
static_assert(offsetof(BSTextureSet, _refCount) == 0x08, "BSTextureSet layout");
static_assert(offsetof(BSTextureSet, unk0C) == 0x0C, "BSTextureSet layout");
