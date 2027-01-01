// BSImagespaceShaderLensFlare -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderLensFlare.cpp;
// keep it in step with the class file.
// REAL BASES: BSImagespaceShader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSImagespaceShader=0
// inherit.py: was __vftable_ImageSpaceEffect_ -> the vtable pointer of base ImageSpaceEffect at 90
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSImagespaceShader.h"

struct BSComputeShader;
struct BSShaderMaterial;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct BSImagespaceShaderLensFlare;

struct BSImagespaceShaderLensFlare_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderLensFlare* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderLensFlare* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderLensFlare* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderLensFlare* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderLensFlare* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderLensFlare* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderLensFlare* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderLensFlare* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderLensFlare* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderLensFlare* self);
};
static_assert(sizeof(BSImagespaceShaderLensFlare_vtbl) == 0x78, "BSImagespaceShaderLensFlare vtable");

struct BSImagespaceShaderLensFlare : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderLensFlare();      // slot 000

    // flat union member was: const BSImagespaceShaderLensFlare_vtbl* vtbl; // classhdr: vtable access

    uint8_t param[128];                       // 1A8  std::uint8_t [0x80]  // src: FO4_PDB (confidence: high) BSImagespaceShaderLensFlare::Param (shader parameter object built in the constructor and destroyed in both)
    clib::ImageSpaceTexture renderTarget;     // 228  ImageSpaceTexture  // src: FO4_PDB (confidence: high) BSImagespaceShaderLensFlare::RenderTarget (first of three texture slots, set up and released in the same order in both games)
    clib::ImageSpaceTexture lensFlareSampler;    // 248  ImageSpaceTexture  // src: FO4_PDB (confidence: high) BSImagespaceShaderLensFlare::LensFlareSampler (second of three texture slots, set up and released in the same order in both games)
    clib::ImageSpaceTexture depthSampler;     // 268  ImageSpaceTexture  // src: FO4_PDB (confidence: high) BSImagespaceShaderLensFlare::DepthSampler (third of three texture slots, set up and released in the same order in both games)
    float angle;                              // 288  // src: FO4_PDB (confidence: medium) BSImagespaceShaderLensFlare::fAngle (after the three textures in both games)
    float lensFlareAlignment;                 // 28C  // src: FO4_PDB (confidence: medium) BSImagespaceShaderLensFlare::fLensFlareAlignment (after the three textures in both games)
    int8_t unk290;                            // 290  std::int8_t
    unsigned char _pad_291[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSImagespaceShaderLensFlare* Construct();           // sub_14152e670
    SKD_METHOD BSImagespaceShaderLensFlare* DeletingDtor(unsigned int freeAfter /* src: GUESS (medium) */);       // sub_1415307b0
    static SKD_METHOD void* InitLensFlare();            // sub_14152f520
    static SKD_METHOD void ShutdownLensFlare();         // sub_14152f670
};

static_assert(sizeof(BSImagespaceShaderLensFlare) == 0x298, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, _refCount) == 0x08, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, unk0C) == 0x0C, "BSImagespaceShaderLensFlare layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderLensFlare, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLensFlare, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, shaderType) == 0x20, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, vertexShaders) == 0x28, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pixelShaders) == 0x58, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, fxpFilename) == 0x88, "BSImagespaceShaderLensFlare layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderLensFlare, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLensFlare, active) == 0x98, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, paramsChanged) == 0x99, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pad0A) == 0x9A, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pad0C) == 0x9C, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, effects) == 0xA0, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, effectParams) == 0xB8, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, effectTextures) == 0xD0, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, effectInputs) == 0xE8, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, effectOutput) == 0x100, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, usesDynamicResolution) == 0x118, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pad89) == 0x119, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pad8A) == 0x11A, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, pad8C) == 0x11C, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, name) == 0x120, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, originalShaderName) == 0x128, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, version) == 0x130, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, minTempRegisters) == 0x134, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, vsConstantNames) == 0x138, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, psConstantNames) == 0x150, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, samplerNames) == 0x168, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, uavNames) == 0x180, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, computeShader) == 0x198, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, isComputeShader) == 0x1A1, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, param) == 0x1A8, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, renderTarget) == 0x228, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, lensFlareSampler) == 0x248, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, depthSampler) == 0x268, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, angle) == 0x288, "BSImagespaceShaderLensFlare layout");
static_assert(offsetof(BSImagespaceShaderLensFlare, unk290) == 0x290, "BSImagespaceShaderLensFlare layout");
