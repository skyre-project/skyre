// BSLightingShaderMaterialMultiLayerParallax -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLightingShaderMaterialMultiLayerParallax/BSLightingShaderMaterialMultiLayerParallax.cpp;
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
struct BSLightingShaderMaterialMultiLayerParallax;

struct BSLightingShaderMaterialMultiLayerParallax_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLightingShaderMaterialMultiLayerParallax* self, unsigned int flags);
    /* 001 */ BSShaderMaterial* (*Create)(BSLightingShaderMaterialMultiLayerParallax* self);
    /* 002 */ void (*CopyMembers)(BSLightingShaderMaterialMultiLayerParallax* self, BSShaderMaterial* other);
    /* 003 */ bool (*DoIsCopy)(BSLightingShaderMaterialMultiLayerParallax* self, BSShaderMaterial* other);
    /* 004 */ uint32_t (*ComputeCRC32)(BSLightingShaderMaterialMultiLayerParallax* self);
    /* 005 */ BSShaderMaterial* (*GetDefault)(BSLightingShaderMaterialMultiLayerParallax* self);
    /* 006 */ void* GetFeature;
    /* 007 */ void* GetType;
    /* 008 */ void (*OnLoadTextureSet)(BSLightingShaderMaterialMultiLayerParallax* self, uint64_t arg1, void* textureSet);
    /* 009 */ void (*ClearTextures)(BSLightingShaderMaterialMultiLayerParallax* self);
    /* 00A */ void (*ReceiveValuesFromRootMaterial)(BSLightingShaderMaterialMultiLayerParallax* self, bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN);
    /* 00B */ void (*GetTextures)(BSLightingShaderMaterialMultiLayerParallax* self);
    /* 00C */ void (*SaveBinary)(BSLightingShaderMaterialMultiLayerParallax* self, NiStream* stream);
    /* 00D */ void (*LoadBinary)(BSLightingShaderMaterialMultiLayerParallax* self, NiStream* stream);
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax_vtbl) == 0x70, "BSLightingShaderMaterialMultiLayerParallax vtable");

struct BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLightingShaderMaterialMultiLayerParallax(); // slot 000
    virtual SKD_METHOD void* Create() override;         // slot 001  sub_141528330
    virtual SKD_METHOD void CopyMembers(BSShaderMaterial* apSource /* name src: FO4_PDB */) override; // slot 002  sub_1415283a0
    virtual SKD_METHOD unsigned ComputeCRC32(int seed /* src: GUESS (low) */) override; // slot 004  sub_1415284c0
    virtual uint32_t GetFeature() override;             // slot 006  retail: sub_1415288c0
    virtual void OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) override; // slot 008  retail: sub_1415285a0
    virtual void ClearTextures() override;              // slot 009  retail: sub_1415286c0
    virtual void ReceiveValuesFromRootMaterial(bool skinned, bool rimLighting, bool softLighting, bool backLighting, bool MSN, void* a_extra7, void* a_extra8) override; // slot 00A  retail: sub_141528770
    virtual unsigned int GetTextures(void** out /* src: GUESS (medium) */) override; // slot 00B  retail: sub_141528820
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00C  sub_1415288d0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 00D  sub_141528a00

    // flat union member was: const BSLightingShaderMaterialMultiLayerParallax_vtbl* vtbl; // classhdr: vtable access

    NiSourceTexture* layerTexture;            // A0  NiPointer<NiSourceTexture>
    NiSourceTexture* envTexture;              // A8  NiPointer<NiSourceTexture>
    NiSourceTexture* envMaskTexture;          // B0  NiPointer<NiSourceTexture>
    float parallaxLayerThickness;             // B8
    float parallaxRefractionScale;            // BC
    float parallaxInnerLayerUScale;           // C0
    float parallaxInnerLayerVScale;           // C4
    float envmapScale;                        // C8
    uint32_t padCC;                           // CC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLightingShaderMaterialMultiLayerParallax* Ctor(); // sub_1415281a0
    SKD_METHOD void Destruct();                         // sub_141528210
    SKD_METHOD long long OnLoadTextureSet(void* loadContext /* src: GUESS (low) */, volatile long* newTextureSet /* src: GUESS (medium) */);           // sub_1415285a0
    SKD_METHOD long long ClearTextures_1415286c0();     // sub_1415286c0
    SKD_METHOD __int64 ReceiveValuesFromRootMaterial(char skinned /* src: GUESS (low) */, char rimLighting /* src: GUESS (low) */, char softLighting /* src: GUESS (low) */, unsigned char backLighting /* src: GUESS (low) */, char msn /* src: GUESS (low) */, void* extraFlags /* src: GUESS (low) */, void* extraState /* src: GUESS (low) */);           // sub_141528770
    SKD_METHOD BSLightingShaderMaterialMultiLayerParallax* DeletingDtor(unsigned flags);       // sub_141529070
    SKD_METHOD unsigned int GetTextures_141528820(uint64_t* out /* src: GUESS (medium) */); // sub_141528820
};

static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, _refCount) == 0x08, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, texCoordOffset) == 0x0C, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, texCoordScale) == 0x1C, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, hashKey) == 0x2C, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, uniqueCode) == 0x30, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, unk34) == 0x34, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, specularColor) == 0x38, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, pad44) == 0x44, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, diffuseTexture) == 0x48, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, diffuseRenderTargetSourceIndex) == 0x50, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, pad54) == 0x54, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, normalTexture) == 0x58, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, rimSoftLightingTexture) == 0x60, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, specularBackLightingTexture) == 0x68, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, pad74) == 0x70, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, textureSet) == 0x78, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, materialAlpha) == 0x80, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, refractionPower) == 0x84, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, specularPower) == 0x88, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, specularColorScale) == 0x8C, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, subSurfaceLightRolloff) == 0x90, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, rimLightPower) == 0x94, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, textureSetLock) == 0x98, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, pad9C) == 0x9C, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, layerTexture) == 0xA0, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envTexture) == 0xA8, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envMaskTexture) == 0xB0, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxLayerThickness) == 0xB8, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxRefractionScale) == 0xBC, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxInnerLayerUScale) == 0xC0, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, parallaxInnerLayerVScale) == 0xC4, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, envmapScale) == 0xC8, "BSLightingShaderMaterialMultiLayerParallax layout");
static_assert(offsetof(BSLightingShaderMaterialMultiLayerParallax, padCC) == 0xCC, "BSLightingShaderMaterialMultiLayerParallax layout");
