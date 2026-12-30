// BSImagespaceShaderNonHDRBlur11 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur11.cpp;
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
struct BSImagespaceShaderNonHDRBlur11;

struct BSImagespaceShaderNonHDRBlur11_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur11* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur11* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur11* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur11* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur11* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur11* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur11* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur11* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur11* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur11* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur11_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur11 vtable");

struct BSImagespaceShaderNonHDRBlur11 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur11();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aec0

    // flat union member was: const BSImagespaceShaderNonHDRBlur11_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur11* Construct();                      // sub_141502e20
    SKD_METHOD BSImagespaceShaderNonHDRBlur11* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509410
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur11) == 0x1A8, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur11 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur11, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur11 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur11, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, active) == 0x98, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, name) == 0x120, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, version) == 0x130, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur11 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur11, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur11 layout");
