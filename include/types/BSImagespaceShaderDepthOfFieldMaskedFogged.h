// BSImagespaceShaderDepthOfFieldMaskedFogged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDepthOfFieldMaskedFogged.cpp;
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
struct BSImagespaceShaderDepthOfFieldMaskedFogged;

struct BSImagespaceShaderDepthOfFieldMaskedFogged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDepthOfFieldMaskedFogged* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDepthOfFieldMaskedFogged* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDepthOfFieldMaskedFogged* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDepthOfFieldMaskedFogged* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDepthOfFieldMaskedFogged* self);
};
static_assert(sizeof(BSImagespaceShaderDepthOfFieldMaskedFogged_vtbl) == 0x78, "BSImagespaceShaderDepthOfFieldMaskedFogged vtable");

struct BSImagespaceShaderDepthOfFieldMaskedFogged : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDepthOfFieldMaskedFogged(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a0a0

    // flat union member was: const BSImagespaceShaderDepthOfFieldMaskedFogged_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDepthOfFieldMaskedFogged* Destruct_141508240(unsigned int flags /* src: GUESS (medium) */); // sub_141508240
    SKD_METHOD void** GetShaderMacros_14150a0a0(void** macroTable /* src: GUESS (high) */); // sub_14150a0a0
};

static_assert(sizeof(BSImagespaceShaderDepthOfFieldMaskedFogged) == 0x1A8, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, _refCount) == 0x08, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, unk0C) == 0x0C, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, shaderType) == 0x20, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, vertexShaders) == 0x28, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pixelShaders) == 0x58, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, fxpFilename) == 0x88, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, active) == 0x98, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, paramsChanged) == 0x99, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pad0A) == 0x9A, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pad0C) == 0x9C, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, effects) == 0xA0, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, effectParams) == 0xB8, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, effectTextures) == 0xD0, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, effectInputs) == 0xE8, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, effectOutput) == 0x100, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, usesDynamicResolution) == 0x118, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pad89) == 0x119, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pad8A) == 0x11A, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, pad8C) == 0x11C, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, name) == 0x120, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, originalShaderName) == 0x128, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, version) == 0x130, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, minTempRegisters) == 0x134, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, vsConstantNames) == 0x138, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, psConstantNames) == 0x150, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, samplerNames) == 0x168, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, uavNames) == 0x180, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, computeShader) == 0x198, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDepthOfFieldMaskedFogged, isComputeShader) == 0x1A1, "BSImagespaceShaderDepthOfFieldMaskedFogged layout");
