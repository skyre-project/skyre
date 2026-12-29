// NiTexture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTexture.cpp;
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
struct NiTexture;

struct NiTexture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTexture* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTexture* self);
    /* 002 */ void* (*GetRTTI)(NiTexture* self);
    /* 003 */ NiNode* (*AsNode)(NiTexture* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTexture* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTexture* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTexture* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTexture* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTexture* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTexture* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTexture* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTexture* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTexture* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTexture* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTexture* self);
    /* 00F */ void* (*AsNiTriShape)(NiTexture* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTexture* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTexture* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTexture* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTexture* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTexture* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTexture* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTexture* self);
    /* 017 */ NiObject* (*CreateClone)(NiTexture* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTexture* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTexture* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTexture* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTexture* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTexture* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTexture* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTexture* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTexture* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTexture* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTexture* self);
    /* 022 */ void* (*GetGroup)(NiTexture* self);
    /* 023 */ void (*SetGroup)(NiTexture* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTexture* self);
    /* 025 */ void* Unk_25;
    /* 026 */ void* Unk_26;
    /* 027 */ char* (*GetTextureFormat)(NiTexture* self);
    /* 028 */ void (*GetTextureDimensionsAndMipInfo)(NiTexture* self, void* width, void* height, void* mipLevels, void* arraySize);
    /* 029 */ void* Unk_29;
    /* 02A */ void* Unk_2A;
};
static_assert(sizeof(NiTexture_vtbl) == 0x158, "NiTexture vtable");

struct NiTexture : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTexture();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef3f00
    virtual void Unk_25();                              // slot 025  signature unknown
    virtual void Unk_26();                              // slot 026  signature unknown
    virtual char* GetTextureFormat();                   // slot 027
    virtual void GetTextureDimensionsAndMipInfo(void* width, void* height, void* mipLevels, void* arraySize); // slot 028
    virtual void Unk_29();                              // slot 029  signature unknown
    virtual void Unk_2A();                              // slot 02A  signature unknown

    // flat union member was: const NiTexture_vtbl* vtbl;                   // classhdr: vtable access

    clib::NiTexture__FormatPrefs formatPrefs; // 10  FormatPrefs
    clib::BSFixedString name;                 // 20  BSFixedString
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    NiTexture* prev;                          // 30
    NiTexture* next;                          // 38

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTexture* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140ef3ea0
    SKD_METHOD void** Destruct_140ef3d50();             // sub_140ef3d50
};

static_assert(sizeof(NiTexture) == 0x40, "NiTexture layout");
static_assert(offsetof(NiTexture, _refCount) == 0x08, "NiTexture layout");
static_assert(offsetof(NiTexture, unk0C) == 0x0C, "NiTexture layout");
static_assert(offsetof(NiTexture, formatPrefs) == 0x10, "NiTexture layout");
static_assert(offsetof(NiTexture, name) == 0x20, "NiTexture layout");
static_assert(offsetof(NiTexture, unk28) == 0x28, "NiTexture layout");
static_assert(offsetof(NiTexture, unk2C) == 0x2C, "NiTexture layout");
static_assert(offsetof(NiTexture, prev) == 0x30, "NiTexture layout");
static_assert(offsetof(NiTexture, next) == 0x38, "NiTexture layout");
