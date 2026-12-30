// BSImagespaceShaderWaterBlendHeightmaps -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterBlendHeightmaps.cpp;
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
struct BSImagespaceShaderWaterBlendHeightmaps;

struct BSImagespaceShaderWaterBlendHeightmaps_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterBlendHeightmaps* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterBlendHeightmaps* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterBlendHeightmaps* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterBlendHeightmaps* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterBlendHeightmaps* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterBlendHeightmaps* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterBlendHeightmaps* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterBlendHeightmaps* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterBlendHeightmaps* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterBlendHeightmaps* self);
};
static_assert(sizeof(BSImagespaceShaderWaterBlendHeightmaps_vtbl) == 0x78, "BSImagespaceShaderWaterBlendHeightmaps vtable");

struct BSImagespaceShaderWaterBlendHeightmaps : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterBlendHeightmaps(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b230

    // flat union member was: const BSImagespaceShaderWaterBlendHeightmaps_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterBlendHeightmaps* Construct();           // sub_1415059c0
    SKD_METHOD BSImagespaceShaderWaterBlendHeightmaps* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509850
};

static_assert(sizeof(BSImagespaceShaderWaterBlendHeightmaps) == 0x1A8, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, _refCount) == 0x08, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, unk0C) == 0x0C, "BSImagespaceShaderWaterBlendHeightmaps layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterBlendHeightmaps, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, shaderType) == 0x20, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, vertexShaders) == 0x28, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pixelShaders) == 0x58, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, fxpFilename) == 0x88, "BSImagespaceShaderWaterBlendHeightmaps layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterBlendHeightmaps, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, active) == 0x98, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, paramsChanged) == 0x99, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pad0A) == 0x9A, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pad0C) == 0x9C, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, effects) == 0xA0, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, effectParams) == 0xB8, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, effectTextures) == 0xD0, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, effectInputs) == 0xE8, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, effectOutput) == 0x100, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pad89) == 0x119, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pad8A) == 0x11A, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, pad8C) == 0x11C, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, name) == 0x120, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, originalShaderName) == 0x128, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, version) == 0x130, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, minTempRegisters) == 0x134, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, vsConstantNames) == 0x138, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, psConstantNames) == 0x150, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, samplerNames) == 0x168, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, uavNames) == 0x180, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, computeShader) == 0x198, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterBlendHeightmaps layout");
static_assert(offsetof(BSImagespaceShaderWaterBlendHeightmaps, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterBlendHeightmaps layout");
