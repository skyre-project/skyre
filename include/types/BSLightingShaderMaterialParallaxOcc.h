// BSLightingShaderMaterialParallaxOcc -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialParallaxOcc/BSLightingShaderMaterialParallaxOcc.cpp;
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
struct BSLightingShaderMaterialParallaxOcc;

struct BSLightingShaderMaterialParallaxOcc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialParallaxOcc* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialParallaxOcc* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialParallaxOcc* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialParallaxOcc* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialParallaxOcc* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialParallaxOcc* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialParallaxOcc* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialParallaxOcc* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialParallaxOcc* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialParallaxOcc* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialParallaxOcc* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialParallaxOcc* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc_vtbl) == 0x70, "BSLightingShaderMaterialParallaxOcc vtable");

struct BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialParallaxOcc(); // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_141526240
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* src) override; // slot 002  sub_1415262d0
    virtual SKD_METHOD unsigned int ComputeCRC32(int seed /* src: GUESS (medium) */) override; // slot 004  sub_141526350
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141526610
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_1415263f0
    virtual SKD_METHOD void ClearTextures() override;   // slot 009  sub_1415264e0
    virtual SKD_METHOD void ReceiveValuesFromRootMaterial(bool skinned__p /* src: GUESS (medium) */, bool rimLighting__p /* src: GUESS (medium) */, bool softLighting__p /* src: GUESS (medium) */, bool backLighting__p /* src: GUESS (medium) */, bool msn__p /* src: GUESS (medium) */, void* a7__p, void* a8__p) override; // slot 00A  sub_141526530
    virtual unsigned int GetTextures(void** out /* src: GUESS (medium) */) override; // slot 00B  retail: sub_1415265a0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00C  sub_141526620
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00D  sub_1415266c0

    // flat union member was: const BSLightingShaderMaterialParallaxOcc_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* heightTexture;           // A0  NiPointer<NiSourceTexture>
    float parallaxOccMaxPasses;               // A8
    float parallaxOccScale;                   // AC

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialParallaxOcc* Construct(); // sub_141526170
    __declspec(noinline) void Destruct();                         // sub_1415261b0
    SKD_METHOD long long OnLoadTextureSet(void* unused /* src: GUESS (high) */, volatile int* newTextureSet /* src: GUESS (medium) */);           // sub_1415263f0
    SKD_METHOD BSLightingShaderMaterialParallaxOcc* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_141529160
    SKD_METHOD unsigned int GetTextures_1415265a0(uint64_t* out /* src: GUESS (medium) */); // sub_1415265a0
};

static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, _refCount) == 0x08, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, texCoordOffset) == 0x0C, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, texCoordScale) == 0x1C, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, hashKey) == 0x2C, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, uniqueCode) == 0x30, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, unk34) == 0x34, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, specularColor) == 0x38, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, pad44) == 0x44, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, diffuseTexture) == 0x48, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, pad54) == 0x54, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, normalTexture) == 0x58, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, pad74) == 0x70, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, textureSet) == 0x78, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, materialAlpha) == 0x80, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, refractionPower) == 0x84, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, specularPower) == 0x88, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, specularColorScale) == 0x8C, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, rimLightPower) == 0x94, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, textureSetLock) == 0x98, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, pad9C) == 0x9C, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, heightTexture) == 0xA0, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, parallaxOccMaxPasses) == 0xA8, "BSLightingShaderMaterialParallaxOcc layout");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, parallaxOccScale) == 0xAC, "BSLightingShaderMaterialParallaxOcc layout");
