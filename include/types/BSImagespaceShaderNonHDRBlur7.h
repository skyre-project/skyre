// BSImagespaceShaderNonHDRBlur7 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur7.cpp;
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
struct BSImagespaceShaderNonHDRBlur7;

struct BSImagespaceShaderNonHDRBlur7_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur7* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur7* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur7* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur7* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur7* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur7* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur7* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur7* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur7* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur7* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur7_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur7 vtable");

struct BSImagespaceShaderNonHDRBlur7 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur7();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150afb0

    // flat union member was: const BSImagespaceShaderNonHDRBlur7_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur7* Construct();           // sub_141503f50
    SKD_METHOD BSImagespaceShaderNonHDRBlur7* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509550
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur7) == 0x1A8, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur7 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur7, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur7 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur7, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, active) == 0x98, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, name) == 0x120, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, version) == 0x130, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur7 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur7, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur7 layout");
