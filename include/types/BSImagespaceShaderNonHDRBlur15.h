// BSImagespaceShaderNonHDRBlur15 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur15.cpp;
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
struct BSImagespaceShaderNonHDRBlur15;

struct BSImagespaceShaderNonHDRBlur15_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur15* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur15* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur15* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur15* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur15* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur15* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur15* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur15* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur15* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur15* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur15_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur15 vtable");

struct BSImagespaceShaderNonHDRBlur15 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur15();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150af20

    // flat union member was: const BSImagespaceShaderNonHDRBlur15_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur15* Construct();           // sub_141503610
    SKD_METHOD BSImagespaceShaderNonHDRBlur15* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509490
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur15) == 0x1A8, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur15 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur15, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur15 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur15, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, active) == 0x98, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, name) == 0x120, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, version) == 0x130, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur15 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur15, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur15 layout");
