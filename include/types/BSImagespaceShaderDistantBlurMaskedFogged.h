// BSImagespaceShaderDistantBlurMaskedFogged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderDistantBlurMaskedFogged.cpp;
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
struct BSImagespaceShaderDistantBlurMaskedFogged;

struct BSImagespaceShaderDistantBlurMaskedFogged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderDistantBlurMaskedFogged* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderDistantBlurMaskedFogged* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderDistantBlurMaskedFogged* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderDistantBlurMaskedFogged* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderDistantBlurMaskedFogged* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderDistantBlurMaskedFogged* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderDistantBlurMaskedFogged* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderDistantBlurMaskedFogged* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderDistantBlurMaskedFogged* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderDistantBlurMaskedFogged* self);
};
static_assert(sizeof(BSImagespaceShaderDistantBlurMaskedFogged_vtbl) == 0x78, "BSImagespaceShaderDistantBlurMaskedFogged vtable");

struct BSImagespaceShaderDistantBlurMaskedFogged : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderDistantBlurMaskedFogged(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a150

    // flat union member was: const BSImagespaceShaderDistantBlurMaskedFogged_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderDistantBlurMaskedFogged* Construct();           // sub_1414f8e90
    SKD_METHOD BSImagespaceShaderDistantBlurMaskedFogged* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_141508300
    SKD_METHOD void* GetShaderMacros_14150a150(void* macros__p); // sub_14150a150
};

static_assert(sizeof(BSImagespaceShaderDistantBlurMaskedFogged) == 0x1A8, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, _refCount) == 0x08, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, unk0C) == 0x0C, "BSImagespaceShaderDistantBlurMaskedFogged layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderDistantBlurMaskedFogged, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, shaderType) == 0x20, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, vertexShaders) == 0x28, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pixelShaders) == 0x58, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, fxpFilename) == 0x88, "BSImagespaceShaderDistantBlurMaskedFogged layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderDistantBlurMaskedFogged, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, active) == 0x98, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, paramsChanged) == 0x99, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pad0A) == 0x9A, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pad0C) == 0x9C, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, effects) == 0xA0, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, effectParams) == 0xB8, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, effectTextures) == 0xD0, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, effectInputs) == 0xE8, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, effectOutput) == 0x100, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, usesDynamicResolution) == 0x118, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pad89) == 0x119, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pad8A) == 0x11A, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, pad8C) == 0x11C, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, name) == 0x120, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, originalShaderName) == 0x128, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, version) == 0x130, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, minTempRegisters) == 0x134, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, vsConstantNames) == 0x138, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, psConstantNames) == 0x150, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, samplerNames) == 0x168, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, uavNames) == 0x180, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, computeShader) == 0x198, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderDistantBlurMaskedFogged layout");
static_assert(offsetof(BSImagespaceShaderDistantBlurMaskedFogged, isComputeShader) == 0x1A1, "BSImagespaceShaderDistantBlurMaskedFogged layout");
