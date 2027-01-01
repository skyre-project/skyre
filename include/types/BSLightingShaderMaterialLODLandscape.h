// BSLightingShaderMaterialLODLandscape -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialLODLandscape.cpp;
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
struct BSLightingShaderMaterialLODLandscape;

struct BSLightingShaderMaterialLODLandscape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialLODLandscape* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialLODLandscape* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialLODLandscape* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialLODLandscape* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialLODLandscape* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialLODLandscape* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialLODLandscape* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialLODLandscape* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialLODLandscape* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialLODLandscape* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialLODLandscape* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialLODLandscape* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialLODLandscape_vtbl) == 0x70, "BSLightingShaderMaterialLODLandscape vtable");

struct BSLightingShaderMaterialLODLandscape : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialLODLandscape(); // slot 000
    virtual void* Create() override;                    // slot 001  retail: sub_141527c00
    virtual void CopyMembers(BSShaderMaterial* other) override; // slot 002  retail: sub_141527ca0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141527fb0
    virtual void ClearTextures() override;              // slot 009  retail: sub_141527db0
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8) override; // slot 00A  retail: sub_141527e60
    virtual SKD_METHOD unsigned int GetTextures(void** out /* src: GUESS (medium) */) override; // slot 00B  sub_141527f10

    // flat union member was: const BSLightingShaderMaterialLODLandscape_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* parentDiffuseTexture;    // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* parentNormalTexture;     // A8  NiPointer<NiSourceTexture>
    unsigned char landscapeNoiseTexture[0x4];         // B0  NiPointer<NiSourceTexture>
    float terrainTexOffsetX;                  // B4
    float terrainTexOffsetY;                  // B8
    float terrainTexFade;                     // BC
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialLODLandscape* Ctor(); // sub_141527a90
    SKD_METHOD void Destruct();                         // sub_141527ae0
    __declspec(noinline) BSLightingShaderMaterialLODLandscape* Create_141527c00(); // sub_141527c00
    SKD_METHOD __int64 ClearTextures_141527db0();       // sub_141527db0
    SKD_METHOD void* ReceiveValuesFromRootMaterial(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, unsigned char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */, void* unkArg7 /* src: GUESS (low) */, void* unkArg8 /* src: GUESS (low) */);           // sub_141527e60
    SKD_METHOD void* DeletingDtor(unsigned flags);       // sub_141528ff0
    SKD_METHOD long long CopyMembers_141527ca0(BSShaderMaterial* apSource /* name src: FO4_PDB */); // sub_141527ca0
};

static_assert(sizeof(BSLightingShaderMaterialLODLandscape) == 0xC8, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, _refCount) == 0x08, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, texCoordOffset) == 0x0C, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, texCoordScale) == 0x1C, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, hashKey) == 0x2C, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, uniqueCode) == 0x30, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, unk34) == 0x34, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, specularColor) == 0x38, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, pad44) == 0x44, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, diffuseTexture) == 0x48, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, pad54) == 0x54, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, normalTexture) == 0x58, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, pad74) == 0x70, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, textureSet) == 0x78, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, materialAlpha) == 0x80, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, refractionPower) == 0x84, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, specularPower) == 0x88, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, specularColorScale) == 0x8C, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, rimLightPower) == 0x94, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, textureSetLock) == 0x98, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, pad9C) == 0x9C, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, parentDiffuseTexture) == 0xA0, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, parentNormalTexture) == 0xA8, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, landscapeNoiseTexture) == 0xB0, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, terrainTexOffsetX) == 0xB4, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, terrainTexOffsetY) == 0xB8, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, terrainTexFade) == 0xBC, "BSLightingShaderMaterialLODLandscape layout");
static_assert(offsetof(BSLightingShaderMaterialLODLandscape, unkC0) == 0xC0, "BSLightingShaderMaterialLODLandscape layout");
