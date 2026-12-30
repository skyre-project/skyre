// BSImagespaceShaderWaterRainHeightmap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterRainHeightmap.cpp;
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
struct BSImagespaceShaderWaterRainHeightmap;

struct BSImagespaceShaderWaterRainHeightmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterRainHeightmap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterRainHeightmap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterRainHeightmap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterRainHeightmap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterRainHeightmap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterRainHeightmap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterRainHeightmap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterRainHeightmap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterRainHeightmap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterRainHeightmap* self);
};
static_assert(sizeof(BSImagespaceShaderWaterRainHeightmap_vtbl) == 0x78, "BSImagespaceShaderWaterRainHeightmap vtable");

struct BSImagespaceShaderWaterRainHeightmap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterRainHeightmap(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b380

    // flat union member was: const BSImagespaceShaderWaterRainHeightmap_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterRainHeightmap* Construct();           // sub_141506490
    SKD_METHOD BSImagespaceShaderWaterRainHeightmap* DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */);       // sub_141509a10
};

static_assert(sizeof(BSImagespaceShaderWaterRainHeightmap) == 0x1A8, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, _refCount) == 0x08, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, unk0C) == 0x0C, "BSImagespaceShaderWaterRainHeightmap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterRainHeightmap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, shaderType) == 0x20, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, vertexShaders) == 0x28, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pixelShaders) == 0x58, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, fxpFilename) == 0x88, "BSImagespaceShaderWaterRainHeightmap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterRainHeightmap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, active) == 0x98, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, paramsChanged) == 0x99, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pad0A) == 0x9A, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pad0C) == 0x9C, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, effects) == 0xA0, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, effectParams) == 0xB8, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, effectTextures) == 0xD0, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, effectInputs) == 0xE8, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, effectOutput) == 0x100, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pad89) == 0x119, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pad8A) == 0x11A, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, pad8C) == 0x11C, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, name) == 0x120, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, originalShaderName) == 0x128, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, version) == 0x130, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, minTempRegisters) == 0x134, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, vsConstantNames) == 0x138, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, psConstantNames) == 0x150, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, samplerNames) == 0x168, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, uavNames) == 0x180, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, computeShader) == 0x198, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterRainHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterRainHeightmap, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterRainHeightmap layout");
