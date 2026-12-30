// BSImagespaceShaderDepthOfFieldFogged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDepthOfFieldFogged.cpp;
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
struct BSImagespaceShaderDepthOfFieldFogged;

struct BSImagespaceShaderDepthOfFieldFogged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDepthOfFieldFogged* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDepthOfFieldFogged* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDepthOfFieldFogged* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDepthOfFieldFogged* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDepthOfFieldFogged* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDepthOfFieldFogged* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDepthOfFieldFogged* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDepthOfFieldFogged* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDepthOfFieldFogged* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDepthOfFieldFogged* self);
};
static_assert(sizeof(BSImagespaceShaderDepthOfFieldFogged_vtbl) == 0x78, "BSImagespaceShaderDepthOfFieldFogged vtable");

struct BSImagespaceShaderDepthOfFieldFogged : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDepthOfFieldFogged(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a070

    // flat union member was: const BSImagespaceShaderDepthOfFieldFogged_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDepthOfFieldFogged* Construct();           // sub_1414f81d0
    SKD_METHOD BSImagespaceShaderDepthOfFieldFogged* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508200
};

static_assert(sizeof(BSImagespaceShaderDepthOfFieldFogged) == 0x1A8, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, _refCount) == 0x08, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, unk0C) == 0x0C, "BSImagespaceShaderDepthOfFieldFogged layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDepthOfFieldFogged, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, shaderType) == 0x20, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, vertexShaders) == 0x28, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pixelShaders) == 0x58, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, fxpFilename) == 0x88, "BSImagespaceShaderDepthOfFieldFogged layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDepthOfFieldFogged, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, active) == 0x98, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, paramsChanged) == 0x99, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pad0A) == 0x9A, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pad0C) == 0x9C, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, effects) == 0xA0, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, effectParams) == 0xB8, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, effectTextures) == 0xD0, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, effectInputs) == 0xE8, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, effectOutput) == 0x100, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, usesDynamicResolution) == 0x118, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pad89) == 0x119, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pad8A) == 0x11A, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, pad8C) == 0x11C, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, name) == 0x120, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, originalShaderName) == 0x128, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, version) == 0x130, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, minTempRegisters) == 0x134, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, vsConstantNames) == 0x138, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, psConstantNames) == 0x150, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, samplerNames) == 0x168, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, uavNames) == 0x180, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, computeShader) == 0x198, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDepthOfFieldFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldFogged, isComputeShader) == 0x1A1, "BSImagespaceShaderDepthOfFieldFogged layout");
