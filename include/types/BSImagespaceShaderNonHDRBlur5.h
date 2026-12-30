// BSImagespaceShaderNonHDRBlur5 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur5.cpp;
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
struct BSImagespaceShaderNonHDRBlur5;

struct BSImagespaceShaderNonHDRBlur5_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur5* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur5* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur5* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur5* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur5* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur5* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur5* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur5* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur5* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur5* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur5_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur5 vtable");

struct BSImagespaceShaderNonHDRBlur5 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur5();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150af80

    // flat union member was: const BSImagespaceShaderNonHDRBlur5_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur5* Construct();                     // sub_141503cc0
    SKD_METHOD BSImagespaceShaderNonHDRBlur5* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509510
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur5) == 0x1A8, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur5 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur5, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur5 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur5, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, active) == 0x98, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, name) == 0x120, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, version) == 0x130, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur5 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur5, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur5 layout");
