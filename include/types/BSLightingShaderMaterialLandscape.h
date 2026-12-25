// BSLightingShaderMaterialLandscape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialLandscape.cpp;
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
struct BSLightingShaderMaterialLandscape;

struct BSLightingShaderMaterialLandscape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialLandscape* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialLandscape* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialLandscape* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialLandscape* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialLandscape* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialLandscape* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialLandscape* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialLandscape* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialLandscape* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialLandscape* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialLandscape* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialLandscape* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialLandscape_vtbl) == 0x70, "BSLightingShaderMaterialLandscape vtable");

struct BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialLandscape(); // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_141527560
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* src) override; // slot 002  sub_1415275d0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141527a80
    virtual void ClearTextures() override;              // slot 009  retail: sub_1415277e0
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8) override; // slot 00A  retail: sub_1415278c0
    virtual SKD_METHOD uint32_t GetTextures(void** out) override; // slot 00B  sub_1415279b0

    // flat union member was: const BSLightingShaderMaterialLandscape_vtbl* vtbl; // classhdr: vtable access

    uint32_t numLandscapeTextures;            // A0  std::uint32_t
    uint32_t pad0A4;                          // A4  std::uint32_t
    NiSourceTexture* landscapeDiffuseTexture[5]; // A8  NiPointer<NiSourceTexture> [5]
    NiSourceTexture* landscapeNormalTexture[5]; // D0  NiPointer<NiSourceTexture> [5]
    NiSourceTexture* terrainOverlayTexture;   // F8  NiPointer<NiSourceTexture>
    NiSourceTexture* terrainNoiseTexture;     // 100  NiPointer<NiSourceTexture>
    clib::NiColorA landBlendParams;           // 108  NiColorA
    float textureIsSnow[6];                   // 118
    float textureIsSpecPower[6];              // 130
    float terrainTexOffsetX;                  // 148
    float terrainTexOffsetY;                  // 14C
    float terrainTexFade;                     // 150
    uint32_t pad154;                          // 154  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialLandscape* Ctor(); // sub_141527270
    SKD_METHOD void Destruct();                         // sub_1415273e0
    SKD_METHOD long long ClearTextures_1415277e0();     // sub_1415277e0
    SKD_METHOD __int64 ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, __int64 extraArg0 /* src: GUESS (low) */, __int64 extraArg1 /* src: GUESS (low) */);           // sub_1415278c0
    SKD_METHOD BSLightingShaderMaterialLandscape* DeletingDtor(unsigned flags);       // sub_141529030
};

static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, _refCount) == 0x08, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, texCoordOffset) == 0x0C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, texCoordScale) == 0x1C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, hashKey) == 0x2C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, uniqueCode) == 0x30, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, unk34) == 0x34, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, specularColor) == 0x38, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad44) == 0x44, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, diffuseTexture) == 0x48, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad54) == 0x54, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, normalTexture) == 0x58, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad74) == 0x70, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureSet) == 0x78, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, materialAlpha) == 0x80, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, refractionPower) == 0x84, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, specularPower) == 0x88, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, specularColorScale) == 0x8C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, rimLightPower) == 0x94, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureSetLock) == 0x98, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad9C) == 0x9C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, numLandscapeTextures) == 0xA0, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad0A4) == 0xA4, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeDiffuseTexture) == 0xA8, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeNormalTexture) == 0xD0, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainOverlayTexture) == 0xF8, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainNoiseTexture) == 0x100, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landBlendParams) == 0x108, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSnow) == 0x118, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSpecPower) == 0x130, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainTexOffsetX) == 0x148, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainTexOffsetY) == 0x14C, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainTexFade) == 0x150, "BSLightingShaderMaterialLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLandscape, pad154) == 0x154, "BSLightingShaderMaterialLandscape layout");
