// BSImagespaceShaderISSAOBlurV -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOBlurV.cpp;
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
struct BSImagespaceShaderISSAOBlurV;

struct BSImagespaceShaderISSAOBlurV_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOBlurV* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOBlurV* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOBlurV* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOBlurV* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOBlurV* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOBlurV* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOBlurV* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOBlurV* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOBlurV* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOBlurV* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOBlurV_vtbl) == 0x78, "BSImagespaceShaderISSAOBlurV vtable");

struct BSImagespaceShaderISSAOBlurV : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOBlurV();     // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aa30

    // flat union member was: const BSImagespaceShaderISSAOBlurV_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOBlurV* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508d90
};

static_assert(sizeof(BSImagespaceShaderISSAOBlurV) == 0x1A8, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, _refCount) == 0x08, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, unk0C) == 0x0C, "BSImagespaceShaderISSAOBlurV layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOBlurV, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, shaderType) == 0x20, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, vertexShaders) == 0x28, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pixelShaders) == 0x58, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, fxpFilename) == 0x88, "BSImagespaceShaderISSAOBlurV layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOBlurV, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, active) == 0x98, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, paramsChanged) == 0x99, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pad0A) == 0x9A, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pad0C) == 0x9C, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, effects) == 0xA0, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, effectParams) == 0xB8, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, effectTextures) == 0xD0, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, effectInputs) == 0xE8, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, effectOutput) == 0x100, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pad89) == 0x119, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pad8A) == 0x11A, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, pad8C) == 0x11C, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, name) == 0x120, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, originalShaderName) == 0x128, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, version) == 0x130, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, psConstantNames) == 0x150, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, samplerNames) == 0x168, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, uavNames) == 0x180, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, computeShader) == 0x198, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOBlurV layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurV, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOBlurV layout");
