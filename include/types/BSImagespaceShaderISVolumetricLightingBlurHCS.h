// BSImagespaceShaderISVolumetricLightingBlurHCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISVolumetricLightingBlurHCS.cpp;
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
struct BSImagespaceShaderISVolumetricLightingBlurHCS;

struct BSImagespaceShaderISVolumetricLightingBlurHCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISVolumetricLightingBlurHCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISVolumetricLightingBlurHCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISVolumetricLightingBlurHCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISVolumetricLightingBlurHCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISVolumetricLightingBlurHCS* self);
};
static_assert(sizeof(BSImagespaceShaderISVolumetricLightingBlurHCS_vtbl) == 0x78, "BSImagespaceShaderISVolumetricLightingBlurHCS vtable");

struct BSImagespaceShaderISVolumetricLightingBlurHCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISVolumetricLightingBlurHCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150acd0

    // flat union member was: const BSImagespaceShaderISVolumetricLightingBlurHCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISVolumetricLightingBlurHCS* Construct(); // sub_141502290
    SKD_METHOD BSImagespaceShaderISVolumetricLightingBlurHCS* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141509250
};

static_assert(sizeof(BSImagespaceShaderISVolumetricLightingBlurHCS) == 0x1A8, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, _refCount) == 0x08, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, unk0C) == 0x0C, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, shaderType) == 0x20, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, vertexShaders) == 0x28, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pixelShaders) == 0x58, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, fxpFilename) == 0x88, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, active) == 0x98, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, paramsChanged) == 0x99, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pad0A) == 0x9A, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pad0C) == 0x9C, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, effects) == 0xA0, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, effectParams) == 0xB8, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, effectTextures) == 0xD0, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, effectInputs) == 0xE8, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, effectOutput) == 0x100, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pad89) == 0x119, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pad8A) == 0x11A, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, pad8C) == 0x11C, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, name) == 0x120, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, originalShaderName) == 0x128, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, version) == 0x130, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, minTempRegisters) == 0x134, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, vsConstantNames) == 0x138, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, psConstantNames) == 0x150, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, samplerNames) == 0x168, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, uavNames) == 0x180, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, computeShader) == 0x198, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurHCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISVolumetricLightingBlurHCS layout");
