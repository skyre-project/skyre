// BSImagespaceShaderDistantBlurFogged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDistantBlurFogged.cpp;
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
struct BSImagespaceShaderDistantBlurFogged;

struct BSImagespaceShaderDistantBlurFogged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDistantBlurFogged* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDistantBlurFogged* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDistantBlurFogged* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDistantBlurFogged* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDistantBlurFogged* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDistantBlurFogged* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDistantBlurFogged* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDistantBlurFogged* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDistantBlurFogged* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDistantBlurFogged* self);
};
static_assert(sizeof(BSImagespaceShaderDistantBlurFogged_vtbl) == 0x78, "BSImagespaceShaderDistantBlurFogged vtable");

struct BSImagespaceShaderDistantBlurFogged : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDistantBlurFogged(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a110

    // flat union member was: const BSImagespaceShaderDistantBlurFogged_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDistantBlurFogged* BSImagespaceShader_1414f8b70(); // sub_1414f8b70
    SKD_METHOD BSImagespaceShaderDistantBlurFogged* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415082c0
    SKD_METHOD const char** GetShaderMacros_14150a110(const char** macroTable /* src: GUESS (high) */); // sub_14150a110
};

static_assert(sizeof(BSImagespaceShaderDistantBlurFogged) == 0x1A8, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, _refCount) == 0x08, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, unk0C) == 0x0C, "BSImagespaceShaderDistantBlurFogged layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDistantBlurFogged, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, shaderType) == 0x20, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, vertexShaders) == 0x28, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pixelShaders) == 0x58, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, fxpFilename) == 0x88, "BSImagespaceShaderDistantBlurFogged layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDistantBlurFogged, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, active) == 0x98, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, paramsChanged) == 0x99, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pad0A) == 0x9A, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pad0C) == 0x9C, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, effects) == 0xA0, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, effectParams) == 0xB8, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, effectTextures) == 0xD0, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, effectInputs) == 0xE8, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, effectOutput) == 0x100, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, usesDynamicResolution) == 0x118, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pad89) == 0x119, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pad8A) == 0x11A, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, pad8C) == 0x11C, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, name) == 0x120, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, originalShaderName) == 0x128, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, version) == 0x130, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, minTempRegisters) == 0x134, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, vsConstantNames) == 0x138, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, psConstantNames) == 0x150, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, samplerNames) == 0x168, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, uavNames) == 0x180, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, computeShader) == 0x198, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDistantBlurFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurFogged, isComputeShader) == 0x1A1, "BSImagespaceShaderDistantBlurFogged layout");
