// BSImagespaceShaderHDRDownSample16 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample16.cpp;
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
struct BSImagespaceShaderHDRDownSample16;

struct BSImagespaceShaderHDRDownSample16_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample16* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample16* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample16* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample16* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample16* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample16* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample16* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample16* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample16* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample16* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample16_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample16 vtable");

struct BSImagespaceShaderHDRDownSample16 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample16(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a1f0

    // flat union member was: const BSImagespaceShaderHDRDownSample16_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample16* Construct();                    // sub_1414f9830
    SKD_METHOD BSImagespaceShaderHDRDownSample16* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508410
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample16) == 0x1A8, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample16 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample16, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample16 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample16, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, active) == 0x98, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, effects) == 0xA0, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pad89) == 0x119, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, name) == 0x120, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, version) == 0x130, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample16 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample16 layout");
