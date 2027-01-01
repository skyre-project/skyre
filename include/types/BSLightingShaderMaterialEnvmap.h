// BSLightingShaderMaterialEnvmap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialEnvmap/BSLightingShaderMaterialEnvmap.cpp;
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
struct BSLightingShaderMaterialEnvmap;

struct BSLightingShaderMaterialEnvmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialEnvmap* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialEnvmap* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialEnvmap* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialEnvmap* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialEnvmap* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialEnvmap* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialEnvmap* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialEnvmap* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialEnvmap* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialEnvmap* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialEnvmap* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialEnvmap* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialEnvmap_vtbl) == 0x70, "BSLightingShaderMaterialEnvmap vtable");

struct BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialEnvmap();   // slot 000
    virtual __declspec(noinline) void* Create() override;         // slot 001  sub_141524b80
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* other) override; // slot 002  sub_141524c20
    virtual SKD_METHOD unsigned ComputeCRC32(int crcSeed /* src: GUESS (low) */) override; // slot 004  sub_141524ce0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_141525010
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_141524d90
    virtual SKD_METHOD void ClearTextures() override;   // slot 009  sub_141524e90
    virtual SKD_METHOD void ReceiveValuesFromRootMaterial(bool a_skinned__p /* src: GUESS (medium) */, bool a_rimLighting__p /* src: GUESS (medium) */, bool a_softLighting__p /* src: GUESS (medium) */, bool a_backLighting__p /* src: GUESS (medium) */, bool a_MSN__p /* src: GUESS (medium) */, void* arg7__p /* src: GUESS (low) */, void* arg8__p /* src: GUESS (low) */) override; // slot 00A  sub_141524f10
    virtual SKD_METHOD unsigned GetTextures(void** textures /* src: GUESS (medium) */) override; // slot 00B  sub_141524f80
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00C  sub_141525020
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00D  sub_141525080

    // flat union member was: const BSLightingShaderMaterialEnvmap_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* envTexture;              // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* envMaskTexture;          // A8  NiPointer<NiSourceTexture>
    float envMapScale;                        // B0
    uint32_t padB4;                           // B4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialEnvmap* Construct(); // sub_141524a60
    SKD_METHOD void Destruct();                         // sub_141524ab0
    SKD_METHOD long long OnLoadTextureSet(void* loadContext /* src: COMMONLIB (a_arg1, std::uint64_t) */, volatile long* textureSet /* src: COMMONLIB (a_textureSet, BSTextureSet*) */, void* extra /* src: GUESS (low) */);           // sub_141524d90
    SKD_METHOD BSLightingShaderMaterialEnvmap* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141528ca0
};

static_assert(sizeof(BSLightingShaderMaterialEnvmap) == 0xB8, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, _refCount) == 0x08, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, texCoordOffset) == 0x0C, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, texCoordScale) == 0x1C, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, hashKey) == 0x2C, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, uniqueCode) == 0x30, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, unk34) == 0x34, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, specularColor) == 0x38, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, pad44) == 0x44, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, diffuseTexture) == 0x48, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, pad54) == 0x54, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, normalTexture) == 0x58, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, pad74) == 0x70, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, textureSet) == 0x78, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, materialAlpha) == 0x80, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, refractionPower) == 0x84, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, specularPower) == 0x88, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, specularColorScale) == 0x8C, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, rimLightPower) == 0x94, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, textureSetLock) == 0x98, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, pad9C) == 0x9C, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, envTexture) == 0xA0, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, envMaskTexture) == 0xA8, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, envMapScale) == 0xB0, "BSLightingShaderMaterialEnvmap layout");
static_assert(offsetof(BSLightingShaderMaterialEnvmap, padB4) == 0xB4, "BSLightingShaderMaterialEnvmap layout");
