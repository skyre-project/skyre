// BSLightingShaderMaterialSnow -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialSnow.cpp;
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
struct BSLightingShaderMaterialSnow;

struct BSLightingShaderMaterialSnow_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialSnow* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialSnow* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialSnow* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialSnow* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialSnow* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialSnow* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialSnow* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialSnow* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialSnow* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialSnow* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialSnow* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialSnow* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialSnow_vtbl) == 0x70, "BSLightingShaderMaterialSnow vtable");

struct BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialSnow();     // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_141528000
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* src) override; // slot 002  sub_141528090
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (medium) */) override; // slot 004  sub_1415280d0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141528110
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 00C  sub_141528120
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 00D  sub_141528160

    // flat union member was: const BSLightingShaderMaterialSnow_vtbl* vtbl; // classhdr: vtable access

    clib::NiColorA sparkleParams;             // A0  NiColorA

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialSnow* Ctor();    // sub_141527fc0
    SKD_METHOD void* DeletingDtor(unsigned flags);       // sub_141529210
};

static_assert(sizeof(BSLightingShaderMaterialSnow) == 0xB0, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, _refCount) == 0x08, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, texCoordOffset) == 0x0C, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, texCoordScale) == 0x1C, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, hashKey) == 0x2C, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, uniqueCode) == 0x30, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, unk34) == 0x34, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, specularColor) == 0x38, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, pad44) == 0x44, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, diffuseTexture) == 0x48, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, pad54) == 0x54, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, normalTexture) == 0x58, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, pad74) == 0x70, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, textureSet) == 0x78, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, materialAlpha) == 0x80, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, refractionPower) == 0x84, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, specularPower) == 0x88, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, specularColorScale) == 0x8C, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, rimLightPower) == 0x94, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, textureSetLock) == 0x98, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, pad9C) == 0x9C, "BSLightingShaderMaterialSnow layout");
static_assert(offsetof(BSLightingShaderMaterialSnow, sparkleParams) == 0xA0, "BSLightingShaderMaterialSnow layout");
