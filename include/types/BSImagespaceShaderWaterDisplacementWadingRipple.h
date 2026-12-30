// BSImagespaceShaderWaterDisplacementWadingRipple -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterDisplacementWadingRipple.cpp;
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
struct BSImagespaceShaderWaterDisplacementWadingRipple;

struct BSImagespaceShaderWaterDisplacementWadingRipple_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterDisplacementWadingRipple* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterDisplacementWadingRipple* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterDisplacementWadingRipple* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterDisplacementWadingRipple* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterDisplacementWadingRipple* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterDisplacementWadingRipple* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterDisplacementWadingRipple* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterDisplacementWadingRipple* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterDisplacementWadingRipple* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterDisplacementWadingRipple* self);
};
static_assert(sizeof(BSImagespaceShaderWaterDisplacementWadingRipple_vtbl) == 0x78, "BSImagespaceShaderWaterDisplacementWadingRipple vtable");

struct BSImagespaceShaderWaterFlow;  // classhdr: method type
struct BSImagespaceShaderWaterDisplacementWadingRipple : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterDisplacementWadingRipple(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b320

    // flat union member was: const BSImagespaceShaderWaterDisplacementWadingRipple_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterDisplacementWadingRipple* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509990
    SKD_METHOD BSImagespaceShaderWaterFlow* Construct();           // sub_141506170
};

static_assert(sizeof(BSImagespaceShaderWaterDisplacementWadingRipple) == 0x1A8, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, _refCount) == 0x08, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, unk0C) == 0x0C, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, shaderType) == 0x20, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, vertexShaders) == 0x28, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pixelShaders) == 0x58, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, fxpFilename) == 0x88, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, active) == 0x98, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, paramsChanged) == 0x99, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pad0A) == 0x9A, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pad0C) == 0x9C, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, effects) == 0xA0, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, effectParams) == 0xB8, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, effectTextures) == 0xD0, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, effectInputs) == 0xE8, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, effectOutput) == 0x100, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pad89) == 0x119, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pad8A) == 0x11A, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, pad8C) == 0x11C, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, name) == 0x120, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, originalShaderName) == 0x128, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, version) == 0x130, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, minTempRegisters) == 0x134, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, vsConstantNames) == 0x138, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, psConstantNames) == 0x150, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, samplerNames) == 0x168, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, uavNames) == 0x180, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, computeShader) == 0x198, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementWadingRipple, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterDisplacementWadingRipple layout");
