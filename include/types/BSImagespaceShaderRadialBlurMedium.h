// BSImagespaceShaderRadialBlurMedium -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderRadialBlurMedium.cpp;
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
struct BSImagespaceShaderRadialBlurMedium;

struct BSImagespaceShaderRadialBlurMedium_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderRadialBlurMedium* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderRadialBlurMedium* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderRadialBlurMedium* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderRadialBlurMedium* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderRadialBlurMedium* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderRadialBlurMedium* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderRadialBlurMedium* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderRadialBlurMedium* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderRadialBlurMedium* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderRadialBlurMedium* self);
};
static_assert(sizeof(BSImagespaceShaderRadialBlurMedium_vtbl) == 0x78, "BSImagespaceShaderRadialBlurMedium vtable");

struct BSImagespaceShaderRadialBlurMedium : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderRadialBlurMedium(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b070

    // flat union member was: const BSImagespaceShaderRadialBlurMedium_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderRadialBlurMedium* Construct();           // sub_1415048d0
    SKD_METHOD BSImagespaceShaderRadialBlurMedium* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509650
};

static_assert(sizeof(BSImagespaceShaderRadialBlurMedium) == 0x1A8, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, _refCount) == 0x08, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, unk0C) == 0x0C, "BSImagespaceShaderRadialBlurMedium layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderRadialBlurMedium, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, shaderType) == 0x20, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, vertexShaders) == 0x28, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pixelShaders) == 0x58, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, fxpFilename) == 0x88, "BSImagespaceShaderRadialBlurMedium layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderRadialBlurMedium, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, active) == 0x98, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, paramsChanged) == 0x99, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pad0A) == 0x9A, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pad0C) == 0x9C, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, effects) == 0xA0, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, effectParams) == 0xB8, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, effectTextures) == 0xD0, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, effectInputs) == 0xE8, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, effectOutput) == 0x100, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, usesDynamicResolution) == 0x118, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pad89) == 0x119, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pad8A) == 0x11A, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, pad8C) == 0x11C, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, name) == 0x120, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, originalShaderName) == 0x128, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, version) == 0x130, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, minTempRegisters) == 0x134, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, vsConstantNames) == 0x138, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, psConstantNames) == 0x150, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, samplerNames) == 0x168, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, uavNames) == 0x180, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, computeShader) == 0x198, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderRadialBlurMedium layout");
static_assert(offsetof(BSImagespaceShaderRadialBlurMedium, isComputeShader) == 0x1A1, "BSImagespaceShaderRadialBlurMedium layout");
