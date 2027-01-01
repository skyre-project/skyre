// BSLightingShaderMaterialFacegenTint -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialFacegenTint.cpp;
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
struct BSLightingShaderMaterialFacegenTint;

struct BSLightingShaderMaterialFacegenTint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialFacegenTint* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialFacegenTint* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialFacegenTint* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialFacegenTint* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialFacegenTint* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialFacegenTint* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialFacegenTint* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialFacegenTint* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialFacegenTint* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialFacegenTint* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialFacegenTint* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialFacegenTint* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialFacegenTint_vtbl) == 0x70, "BSLightingShaderMaterialFacegenTint vtable");

struct BSLightingShaderMaterialFacegenTint : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialFacegenTint(); // slot 000
    virtual void* Create() override;                    // slot 001  retail: sub_141526e90
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other) override; // slot 002  sub_141526f20
    virtual unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  retail: sub_141526f70
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141526fc0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 00C  sub_141526fd0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 00D  sub_141527010

    // flat union member was: const BSLightingShaderMaterialFacegenTint_vtbl* vtbl; // classhdr: vtable access

    clib::NiColor tintColor;                  // A0  NiColor
    uint32_t padAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* Ctor();                       // sub_141526e30
    __declspec(noinline) BSLightingShaderMaterialFacegenTint* Create_141526e90(); // sub_141526e90
    SKD_METHOD unsigned ComputeCRC32(unsigned seed /* src: GUESS (medium) */);           // sub_141526f70
    SKD_METHOD void* DeletingDtor(unsigned flags /* src: GUESS (high) */);       // sub_141528ec0
};

static_assert(sizeof(BSLightingShaderMaterialFacegenTint) == 0xB0, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, _refCount) == 0x08, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, texCoordOffset) == 0x0C, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, texCoordScale) == 0x1C, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, hashKey) == 0x2C, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, uniqueCode) == 0x30, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, unk34) == 0x34, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, specularColor) == 0x38, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, pad44) == 0x44, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, diffuseTexture) == 0x48, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, pad54) == 0x54, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, normalTexture) == 0x58, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, pad74) == 0x70, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, textureSet) == 0x78, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, materialAlpha) == 0x80, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, refractionPower) == 0x84, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, specularPower) == 0x88, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, specularColorScale) == 0x8C, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, rimLightPower) == 0x94, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, textureSetLock) == 0x98, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, pad9C) == 0x9C, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, tintColor) == 0xA0, "BSLightingShaderMaterialFacegenTint layout");
static_assert(offsetof(BSLightingShaderMaterialFacegenTint, padAC) == 0xAC, "BSLightingShaderMaterialFacegenTint layout");
