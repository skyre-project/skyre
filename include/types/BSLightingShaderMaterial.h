// BSLightingShaderMaterial -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterial.cpp;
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
struct BSLightingShaderMaterial;

struct BSLightingShaderMaterial_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterial* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterial* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterial* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterial* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterial* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterial* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterial* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterial* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterial* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterial* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterial* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterial* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterial_vtbl) == 0x70, "BSLightingShaderMaterial vtable");

struct BSLightingShaderMaterial : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterial();         // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_1415248c0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141524940

    // flat union member was: const BSLightingShaderMaterial_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(int flags);           // sub_1404b4a00
    static SKD_METHOD void CreateDefault();             // sub_141524950
    static SKD_METHOD unsigned long DestroyDefault();   // sub_141524a30
};

static_assert(sizeof(BSLightingShaderMaterial) == 0xA0, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, _refCount) == 0x08, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, texCoordOffset) == 0x0C, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, texCoordScale) == 0x1C, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, hashKey) == 0x2C, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, uniqueCode) == 0x30, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, unk34) == 0x34, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, specularColor) == 0x38, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, pad44) == 0x44, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, diffuseTexture) == 0x48, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, pad54) == 0x54, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, normalTexture) == 0x58, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, pad74) == 0x70, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, textureSet) == 0x78, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, materialAlpha) == 0x80, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, refractionPower) == 0x84, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, specularPower) == 0x88, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, specularColorScale) == 0x8C, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, rimLightPower) == 0x94, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, textureSetLock) == 0x98, "BSLightingShaderMaterial layout");
static_assert(offsetof(BSLightingShaderMaterial, pad9C) == 0x9C, "BSLightingShaderMaterial layout");
