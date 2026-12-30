// BSImagespaceShaderWaterSmoothHeightmap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterSmoothHeightmap.cpp;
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
struct BSImagespaceShaderWaterSmoothHeightmap;

struct BSImagespaceShaderWaterSmoothHeightmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterSmoothHeightmap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterSmoothHeightmap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterSmoothHeightmap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterSmoothHeightmap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterSmoothHeightmap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterSmoothHeightmap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterSmoothHeightmap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterSmoothHeightmap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterSmoothHeightmap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterSmoothHeightmap* self);
};
static_assert(sizeof(BSImagespaceShaderWaterSmoothHeightmap_vtbl) == 0x78, "BSImagespaceShaderWaterSmoothHeightmap vtable");

struct BSImagespaceShaderWaterSmoothHeightmap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterSmoothHeightmap(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b3b0

    // flat union member was: const BSImagespaceShaderWaterSmoothHeightmap_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterSmoothHeightmap* Construct();           // sub_141506710
    SKD_METHOD BSImagespaceShaderWaterSmoothHeightmap* DeletingDtor(unsigned int releaseFlag /* src: GUESS (medium) */);       // sub_141509a50
};

static_assert(sizeof(BSImagespaceShaderWaterSmoothHeightmap) == 0x1A8, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, _refCount) == 0x08, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, unk0C) == 0x0C, "BSImagespaceShaderWaterSmoothHeightmap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterSmoothHeightmap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, shaderType) == 0x20, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, vertexShaders) == 0x28, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pixelShaders) == 0x58, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, fxpFilename) == 0x88, "BSImagespaceShaderWaterSmoothHeightmap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterSmoothHeightmap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, active) == 0x98, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, paramsChanged) == 0x99, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pad0A) == 0x9A, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pad0C) == 0x9C, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, effects) == 0xA0, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, effectParams) == 0xB8, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, effectTextures) == 0xD0, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, effectInputs) == 0xE8, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, effectOutput) == 0x100, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pad89) == 0x119, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pad8A) == 0x11A, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, pad8C) == 0x11C, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, name) == 0x120, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, originalShaderName) == 0x128, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, version) == 0x130, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, minTempRegisters) == 0x134, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, vsConstantNames) == 0x138, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, psConstantNames) == 0x150, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, samplerNames) == 0x168, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, uavNames) == 0x180, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, computeShader) == 0x198, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterSmoothHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterSmoothHeightmap, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterSmoothHeightmap layout");
