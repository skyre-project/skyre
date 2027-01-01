// BSLightingShaderMaterialHairTint -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialHairTint.cpp;
// keep it in step with the class file.
// REAL BASES: BSLightingShaderMaterialBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLightingShaderMaterialBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLightingShaderMaterialBase.h"

struct BSShaderMaterial;
struct BSTextureSet;
struct NiSourceTexture;
struct NiStream;
struct BSLightingShaderMaterialHairTint;

struct BSLightingShaderMaterialHairTint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialHairTint* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialHairTint* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialHairTint* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialHairTint* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialHairTint* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialHairTint* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialHairTint* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialHairTint* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialHairTint* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialHairTint* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialHairTint* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialHairTint* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialHairTint_vtbl) == 0x70, "BSLightingShaderMaterialHairTint vtable");

struct BSLightingShaderMaterialHairTint : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialHairTint(); // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_1415270a0
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other /* src: GUESS (medium) */) override; // slot 002  sub_141527140
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_141527190
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_1415271e0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 00C  sub_1415271f0
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 00D  sub_141527230

    // flat union member was: const BSLightingShaderMaterialHairTint_vtbl* vtbl; // classhdr: vtable access

    clib::NiColor tintColor;                  // A0  NiColor
    uint32_t padAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialHairTint* Construct(); // sub_141527050
    SKD_METHOD BSLightingShaderMaterialHairTint* DeletingDtor(unsigned flags);       // sub_141528fb0
};

static_assert(sizeof(BSLightingShaderMaterialHairTint) == 0xB0, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, _refCount) == 0x08, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, texCoordOffset) == 0x0C, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, texCoordScale) == 0x1C, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, hashKey) == 0x2C, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, uniqueCode) == 0x30, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, unk34) == 0x34, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, specularColor) == 0x38, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, pad44) == 0x44, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, diffuseTexture) == 0x48, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, pad54) == 0x54, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, normalTexture) == 0x58, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, pad74) == 0x70, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, textureSet) == 0x78, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, materialAlpha) == 0x80, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, refractionPower) == 0x84, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, specularPower) == 0x88, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, specularColorScale) == 0x8C, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, rimLightPower) == 0x94, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, textureSetLock) == 0x98, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, pad9C) == 0x9C, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, tintColor) == 0xA0, "BSLightingShaderMaterialHairTint layout");
static_assert(offsetof(BSLightingShaderMaterialHairTint, padAC) == 0xAC, "BSLightingShaderMaterialHairTint layout");
