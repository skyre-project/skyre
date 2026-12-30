// BSImagespaceShaderISPerlinNoise2DCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISPerlinNoise2DCS.cpp;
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
struct BSImagespaceShaderISPerlinNoise2DCS;

struct BSImagespaceShaderISPerlinNoise2DCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISPerlinNoise2DCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISPerlinNoise2DCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISPerlinNoise2DCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISPerlinNoise2DCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISPerlinNoise2DCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISPerlinNoise2DCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISPerlinNoise2DCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISPerlinNoise2DCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISPerlinNoise2DCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISPerlinNoise2DCS* self);
};
static_assert(sizeof(BSImagespaceShaderISPerlinNoise2DCS_vtbl) == 0x78, "BSImagespaceShaderISPerlinNoise2DCS vtable");

struct BSImagespaceShaderISPerlinNoise2DCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISPerlinNoise2DCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a990

    // flat union member was: const BSImagespaceShaderISPerlinNoise2DCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISPerlinNoise2DCS* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508c90
};

static_assert(sizeof(BSImagespaceShaderISPerlinNoise2DCS) == 0x1A8, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, _refCount) == 0x08, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, unk0C) == 0x0C, "BSImagespaceShaderISPerlinNoise2DCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISPerlinNoise2DCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, shaderType) == 0x20, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, vertexShaders) == 0x28, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pixelShaders) == 0x58, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, fxpFilename) == 0x88, "BSImagespaceShaderISPerlinNoise2DCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISPerlinNoise2DCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, active) == 0x98, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, paramsChanged) == 0x99, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pad0A) == 0x9A, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pad0C) == 0x9C, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, effects) == 0xA0, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, effectParams) == 0xB8, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, effectTextures) == 0xD0, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, effectInputs) == 0xE8, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, effectOutput) == 0x100, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pad89) == 0x119, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pad8A) == 0x11A, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, pad8C) == 0x11C, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, name) == 0x120, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, originalShaderName) == 0x128, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, version) == 0x130, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, minTempRegisters) == 0x134, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, vsConstantNames) == 0x138, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, psConstantNames) == 0x150, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, samplerNames) == 0x168, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, uavNames) == 0x180, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, computeShader) == 0x198, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISPerlinNoise2DCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoise2DCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISPerlinNoise2DCS layout");
