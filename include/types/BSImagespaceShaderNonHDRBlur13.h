// BSImagespaceShaderNonHDRBlur13 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur13.cpp;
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
struct BSImagespaceShaderNonHDRBlur13;

struct BSImagespaceShaderNonHDRBlur13_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur13* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur13* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur13* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur13* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur13* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur13* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur13* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur13* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur13* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur13* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur13_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur13 vtable");

struct BSImagespaceShaderNonHDRBlur13 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur13();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aef0

    // flat union member was: const BSImagespaceShaderNonHDRBlur13_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur13* Construct();                      // sub_1415031e0
    SKD_METHOD BSImagespaceShaderNonHDRBlur13* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509450
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur13) == 0x1A8, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur13 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur13, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur13 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur13, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, active) == 0x98, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, name) == 0x120, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, version) == 0x130, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur13 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur13, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur13 layout");
