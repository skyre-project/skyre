// BSLightingShaderMaterialGlowmap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialGlowmap/BSLightingShaderMaterialGlowmap.cpp;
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
struct BSLightingShaderMaterialGlowmap;

struct BSLightingShaderMaterialGlowmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialGlowmap* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialGlowmap* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialGlowmap* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialGlowmap* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialGlowmap* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialGlowmap* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialGlowmap* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialGlowmap* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialGlowmap* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialGlowmap* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialGlowmap* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialGlowmap* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialGlowmap_vtbl) == 0x70, "BSLightingShaderMaterialGlowmap vtable");

struct BSLightingShaderMaterialGlowmap : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialGlowmap();  // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_141525940
    virtual void CopyMembers(BSShaderMaterial* other) override; // slot 002  retail: sub_1415259d0
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_141525a40
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141525ce0
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_141525ac0
    virtual SKD_METHOD void ClearTextures() override;   // slot 009  sub_141525c20
    virtual SKD_METHOD void ReceiveValuesFromRootMaterial(bool skinned /* src: GUESS (high) */, bool rimLighting /* src: GUESS (high) */, bool softLighting /* src: GUESS (high) */, bool backLighting /* src: GUESS (high) */, bool msn /* src: GUESS (high) */, void* extra7 /* src: GUESS (low) */, void* extra8 /* src: GUESS (low) */) override; // slot 00A  sub_141525bb0
    virtual unsigned int GetTextures(void** out /* src: GUESS (medium) */) override; // slot 00B  retail: sub_141525c70

    // flat union member was: const BSLightingShaderMaterialGlowmap_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* glowTexture;             // A0  NiPointer<NiSourceTexture>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialGlowmap* Construct(); // sub_141525870
    SKD_METHOD void Destruct();                         // sub_1415258b0
    SKD_METHOD long long CopyMembers_1415259d0(BSShaderMaterial* other); // sub_1415259d0
    SKD_METHOD long long OnLoadTextureSet(void* loadContext /* src: GUESS (high) */, volatile long* newTextureSet /* src: GUESS (medium) */);           // sub_141525ac0
    SKD_METHOD BSLightingShaderMaterialGlowmap* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141528f00
    SKD_METHOD unsigned int GetTextures_141525c70(uint64_t* textures /* src: GUESS (medium) */); // sub_141525c70
};

static_assert(sizeof(BSLightingShaderMaterialGlowmap) == 0xA8, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, _refCount) == 0x08, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, texCoordOffset) == 0x0C, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, texCoordScale) == 0x1C, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, hashKey) == 0x2C, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, uniqueCode) == 0x30, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, unk34) == 0x34, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, specularColor) == 0x38, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, pad44) == 0x44, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, diffuseTexture) == 0x48, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, pad54) == 0x54, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, normalTexture) == 0x58, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, pad74) == 0x70, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, textureSet) == 0x78, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, materialAlpha) == 0x80, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, refractionPower) == 0x84, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, specularPower) == 0x88, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, specularColorScale) == 0x8C, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, rimLightPower) == 0x94, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, textureSetLock) == 0x98, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, pad9C) == 0x9C, "BSLightingShaderMaterialGlowmap layout");
static_assert(offsetof(BSLightingShaderMaterialGlowmap, glowTexture) == 0xA0, "BSLightingShaderMaterialGlowmap layout");
