// BSImagespaceShaderWaterDisplacementRainRipple -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterDisplacementRainRipple.cpp;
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
struct BSImagespaceShaderWaterDisplacementRainRipple;

struct BSImagespaceShaderWaterDisplacementRainRipple_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterDisplacementRainRipple* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterDisplacementRainRipple* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterDisplacementRainRipple* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterDisplacementRainRipple* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterDisplacementRainRipple* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterDisplacementRainRipple* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterDisplacementRainRipple* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterDisplacementRainRipple* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterDisplacementRainRipple* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterDisplacementRainRipple* self);
};
static_assert(sizeof(BSImagespaceShaderWaterDisplacementRainRipple_vtbl) == 0x78, "BSImagespaceShaderWaterDisplacementRainRipple vtable");

struct BSImagespaceShaderWaterDisplacementRainRipple : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterDisplacementRainRipple(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b2c0

    // flat union member was: const BSImagespaceShaderWaterDisplacementRainRipple_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterDisplacementRainRipple* DeletingDtor(unsigned int flags /* src: GUESS (high) */); // sub_141509910
};

static_assert(sizeof(BSImagespaceShaderWaterDisplacementRainRipple) == 0x1A8, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, _refCount) == 0x08, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, unk0C) == 0x0C, "BSImagespaceShaderWaterDisplacementRainRipple layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterDisplacementRainRipple, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, shaderType) == 0x20, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, vertexShaders) == 0x28, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pixelShaders) == 0x58, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, fxpFilename) == 0x88, "BSImagespaceShaderWaterDisplacementRainRipple layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterDisplacementRainRipple, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, active) == 0x98, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, paramsChanged) == 0x99, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pad0A) == 0x9A, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pad0C) == 0x9C, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, effects) == 0xA0, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, effectParams) == 0xB8, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, effectTextures) == 0xD0, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, effectInputs) == 0xE8, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, effectOutput) == 0x100, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pad89) == 0x119, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pad8A) == 0x11A, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, pad8C) == 0x11C, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, name) == 0x120, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, originalShaderName) == 0x128, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, version) == 0x130, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, minTempRegisters) == 0x134, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, vsConstantNames) == 0x138, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, psConstantNames) == 0x150, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, samplerNames) == 0x168, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, uavNames) == 0x180, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, computeShader) == 0x198, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterDisplacementRainRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementRainRipple, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterDisplacementRainRipple layout");
