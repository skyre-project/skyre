// BSImagespaceShaderHDRDownSample16Lum -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample16Lum.cpp;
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
struct BSImagespaceShaderHDRDownSample16Lum;

struct BSImagespaceShaderHDRDownSample16Lum_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample16Lum* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample16Lum* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample16Lum* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample16Lum* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample16Lum* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample16Lum* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample16Lum* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample16Lum* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample16Lum* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample16Lum* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample16Lum_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample16Lum vtable");

struct BSImagespaceShaderHDRDownSample16Lum : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample16Lum(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a270

    // flat union member was: const BSImagespaceShaderHDRDownSample16Lum_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample16Lum* Construct();           // sub_1414fa2d0
    SKD_METHOD BSImagespaceShaderHDRDownSample16Lum* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508490
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample16Lum) == 0x1A8, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample16Lum layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample16Lum, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample16Lum layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample16Lum, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, active) == 0x98, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, effects) == 0xA0, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pad89) == 0x119, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, name) == 0x120, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, version) == 0x130, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample16Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16Lum, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample16Lum layout");
