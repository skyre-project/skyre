// BSImagespaceShaderISUpsampleDynamicResolution -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISUpsampleDynamicResolution.cpp;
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
struct BSImagespaceShaderISUpsampleDynamicResolution;

struct BSImagespaceShaderISUpsampleDynamicResolution_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISUpsampleDynamicResolution* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISUpsampleDynamicResolution* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISUpsampleDynamicResolution* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISUpsampleDynamicResolution* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISUpsampleDynamicResolution* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISUpsampleDynamicResolution* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISUpsampleDynamicResolution* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISUpsampleDynamicResolution* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISUpsampleDynamicResolution* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISUpsampleDynamicResolution* self);
};
static_assert(sizeof(BSImagespaceShaderISUpsampleDynamicResolution_vtbl) == 0x78, "BSImagespaceShaderISUpsampleDynamicResolution vtable");

struct BSImagespaceShaderISUpsampleDynamicResolution : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISUpsampleDynamicResolution(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150acc0

    // flat union member was: const BSImagespaceShaderISUpsampleDynamicResolution_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISUpsampleDynamicResolution* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509210
};

static_assert(sizeof(BSImagespaceShaderISUpsampleDynamicResolution) == 0x1A8, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, _refCount) == 0x08, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, unk0C) == 0x0C, "BSImagespaceShaderISUpsampleDynamicResolution layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISUpsampleDynamicResolution, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, shaderType) == 0x20, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, vertexShaders) == 0x28, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pixelShaders) == 0x58, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, fxpFilename) == 0x88, "BSImagespaceShaderISUpsampleDynamicResolution layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISUpsampleDynamicResolution, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, active) == 0x98, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, paramsChanged) == 0x99, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pad0A) == 0x9A, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pad0C) == 0x9C, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, effects) == 0xA0, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, effectParams) == 0xB8, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, effectTextures) == 0xD0, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, effectInputs) == 0xE8, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, effectOutput) == 0x100, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, usesDynamicResolution) == 0x118, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pad89) == 0x119, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pad8A) == 0x11A, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, pad8C) == 0x11C, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, name) == 0x120, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, originalShaderName) == 0x128, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, version) == 0x130, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, minTempRegisters) == 0x134, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, vsConstantNames) == 0x138, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, psConstantNames) == 0x150, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, samplerNames) == 0x168, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, uavNames) == 0x180, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, computeShader) == 0x198, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISUpsampleDynamicResolution layout");
static_assert(offsetof(BSImagespaceShaderISUpsampleDynamicResolution, isComputeShader) == 0x1A1, "BSImagespaceShaderISUpsampleDynamicResolution layout");
