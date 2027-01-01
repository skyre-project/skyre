// BSShaderTextureSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderTextureSet.cpp;
// keep it in step with the class file.
// REAL BASES: BSTextureSet at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTextureSet=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTextureSet.h"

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
struct BSShaderTextureSet;

struct NiSourceTexture;  // classhdr: method type
struct BSShaderTextureSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShaderTextureSet* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShaderTextureSet* self);
    /* 002 */ void* (*GetRTTI)(BSShaderTextureSet* self);
    /* 003 */ NiNode* (*AsNode)(BSShaderTextureSet* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSShaderTextureSet* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSShaderTextureSet* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSShaderTextureSet* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSShaderTextureSet* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSShaderTextureSet* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSShaderTextureSet* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSShaderTextureSet* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSShaderTextureSet* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSShaderTextureSet* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSShaderTextureSet* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSShaderTextureSet* self);
    /* 00F */ void* (*AsNiTriShape)(BSShaderTextureSet* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSShaderTextureSet* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSShaderTextureSet* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSShaderTextureSet* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSShaderTextureSet* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSShaderTextureSet* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSShaderTextureSet* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSShaderTextureSet* self);
    /* 017 */ NiObject* (*CreateClone)(BSShaderTextureSet* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSShaderTextureSet* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSShaderTextureSet* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSShaderTextureSet* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSShaderTextureSet* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSShaderTextureSet* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSShaderTextureSet* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSShaderTextureSet* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSShaderTextureSet* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSShaderTextureSet* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSShaderTextureSet* self);
    /* 022 */ void* (*GetGroup)(BSShaderTextureSet* self);
    /* 023 */ void (*SetGroup)(BSShaderTextureSet* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSShaderTextureSet* self);
    /* 025 */ void* GetTexturePath;
    /* 026 */ void* SetTexture;
    /* 027 */ void* SetTexturePath;
};
static_assert(sizeof(BSShaderTextureSet_vtbl) == 0x140, "BSShaderTextureSet vtable");

struct BSShaderTextureSet : public BSTextureSet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderTextureSet();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14032dfd0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14153b1b0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_14153b230
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14153b240
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_14153b250
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_14153b2d0
    virtual void GetTexturePath() override;             // slot 025  retail: sub_14153b3c0
    virtual SKD_METHOD char SetTexture(int requestMode /* src: GUESS (low) */, NiSourceTexture* srcTexture /* src: GUESS (medium) */) override; // slot 026  sub_14153b3d0
    virtual SKD_METHOD void SetTexturePath(int slot /* src: GUESS (medium) */, const char* path /* src: GUESS (high) */) override; // slot 027  sub_14153b4c0

    // flat union member was: const BSShaderTextureSet_vtbl* vtbl;          // classhdr: vtable access

    uint8_t textureNames[72];                 // 10  std::uint8_t [0x48]  // src: FO4_PDB (confidence: high) BSShaderTextureSet::pTextureNames (texture name strings loaded in a loop in LoadBinary in both games)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSShaderTextureSet* DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 selects freeing the object) */);       // sub_14032df20
    SKD_METHOD long long LoadBinary_14153b1b0(NiStream* stream /* src: GUESS (high) */); // sub_14153b1b0
    static SKD_METHOD void* Create();                   // sub_14153b520
    static SKD_METHOD NiObject* CreateObject();         // sub_14153b2e0
};

static_assert(sizeof(BSShaderTextureSet) == 0x58, "BSShaderTextureSet layout");
static_assert(offsetof(BSShaderTextureSet, _refCount) == 0x08, "BSShaderTextureSet layout");
static_assert(offsetof(BSShaderTextureSet, unk0C) == 0x0C, "BSShaderTextureSet layout");
static_assert(offsetof(BSShaderTextureSet, textureNames) == 0x10, "BSShaderTextureSet layout");
