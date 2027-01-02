// NiSourceTexture -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiSourceTexture/NiSourceTexture.cpp, src/netimmerse/NiMain/NiSourceTexture/NiSourceTexture_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiTexture at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTexture=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/BSGraphics__Texture.h"
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTexture.h"

struct BSResource__Stream;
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
struct NiTexture;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiSourceTexture;

struct NiSourceTexture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiSourceTexture* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiSourceTexture* self);
    /* 002 */ void* (*GetRTTI)(NiSourceTexture* self);
    /* 003 */ NiNode* (*AsNode)(NiSourceTexture* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiSourceTexture* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiSourceTexture* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiSourceTexture* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiSourceTexture* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiSourceTexture* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiSourceTexture* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiSourceTexture* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiSourceTexture* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiSourceTexture* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiSourceTexture* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiSourceTexture* self);
    /* 00F */ void* (*AsNiTriShape)(NiSourceTexture* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiSourceTexture* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiSourceTexture* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiSourceTexture* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiSourceTexture* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiSourceTexture* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiSourceTexture* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiSourceTexture* self);
    /* 017 */ NiObject* (*CreateClone)(NiSourceTexture* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiSourceTexture* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiSourceTexture* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiSourceTexture* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiSourceTexture* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiSourceTexture* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiSourceTexture* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiSourceTexture* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiSourceTexture* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiSourceTexture* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiSourceTexture* self);
    /* 022 */ void* (*GetGroup)(NiSourceTexture* self);
    /* 023 */ void (*SetGroup)(NiSourceTexture* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiSourceTexture* self);
    /* 025 */ void* Unk_25;
    /* 026 */ void* Unk_26;
    /* 027 */ char* (*GetTextureFormat)(NiSourceTexture* self);
    /* 028 */ void (*GetTextureDimensionsAndMipInfo)(NiSourceTexture* self, void* width, void* height, void* mipLevels, void* arraySize);
    /* 029 */ void* Unk_29;
    /* 02A */ void* Unk_2A;
};
static_assert(sizeof(NiSourceTexture_vtbl) == 0x158, "NiSourceTexture vtable");

struct NiSourceTexture : public NiTexture {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSourceTexture();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef3ef0
    virtual void Unk_25() override;                     // slot 025  retail: sub_140ef3500
    virtual void Unk_26() override;                     // slot 026  retail: sub_140ef3520
    virtual SKD_METHOD char* GetTextureFormat() override; // slot 027  sub_140ef3540
    virtual SKD_METHOD void GetTextureDimensionsAndMipInfo(void* width__p /* src: GUESS (high) */, void* height__p /* src: GUESS (high) */, void* mipLevels__p /* src: GUESS (high) */, void* arraySize__p /* src: GUESS (high) */) override; // slot 028  sub_140ef3650
    virtual void Unk_29() override;                     // slot 029  retail: sub_140ef3be0
    virtual void Unk_2A() override;                     // slot 02A  retail: sub_140ef3bf0

    // flat union member was: const NiSourceTexture_vtbl* vtbl;             // classhdr: vtable access

    BSResource__Stream* resourceStream;       // 40  BSResource::Stream*  // type src: COMMONLIB
    BSGraphics__Texture* rendererTexture;     // 48  BSGraphics::Texture*  // type src: COMMONLIB
    uint8_t flags;                            // 50  std::uint8_t
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Destruct();                      // sub_140ef3cc0
    SKD_METHOD NiSourceTexture* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140ef3df0
    SKD_METHOD NiSourceTexture* Construct();            // sub_140ef3c00
};

static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, _refCount) == 0x08, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, unk0C) == 0x0C, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, formatPrefs) == 0x10, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, name) == 0x20, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, unk28) == 0x28, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, unk2C) == 0x2C, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, prev) == 0x30, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, next) == 0x38, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, resourceStream) == 0x40, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, rendererTexture) == 0x48, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, flags) == 0x50, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, pad51) == 0x51, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, pad52) == 0x52, "NiSourceTexture layout");
static_assert(offsetof(NiSourceTexture, pad54) == 0x54, "NiSourceTexture layout");
