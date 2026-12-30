// BSImagespaceShaderISVolumetricLightingBlurVCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISVolumetricLightingBlurVCS.cpp;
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
struct BSImagespaceShaderISVolumetricLightingBlurVCS;

struct BSImagespaceShaderISVolumetricLightingBlurVCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISVolumetricLightingBlurVCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISVolumetricLightingBlurVCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISVolumetricLightingBlurVCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISVolumetricLightingBlurVCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISVolumetricLightingBlurVCS* self);
};
static_assert(sizeof(BSImagespaceShaderISVolumetricLightingBlurVCS_vtbl) == 0x78, "BSImagespaceShaderISVolumetricLightingBlurVCS vtable");

struct BSImagespaceShaderISVolumetricLightingBlurVCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISVolumetricLightingBlurVCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ad80

    // flat union member was: const BSImagespaceShaderISVolumetricLightingBlurVCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISVolumetricLightingBlurVCS* Construct(); // sub_1415024b0
    SKD_METHOD BSImagespaceShaderISVolumetricLightingBlurVCS* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509290
};

static_assert(sizeof(BSImagespaceShaderISVolumetricLightingBlurVCS) == 0x1A8, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, _refCount) == 0x08, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, unk0C) == 0x0C, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, shaderType) == 0x20, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, vertexShaders) == 0x28, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pixelShaders) == 0x58, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, fxpFilename) == 0x88, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, active) == 0x98, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, paramsChanged) == 0x99, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pad0A) == 0x9A, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pad0C) == 0x9C, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, effects) == 0xA0, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, effectParams) == 0xB8, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, effectTextures) == 0xD0, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, effectInputs) == 0xE8, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, effectOutput) == 0x100, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pad89) == 0x119, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pad8A) == 0x11A, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, pad8C) == 0x11C, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, name) == 0x120, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, originalShaderName) == 0x128, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, version) == 0x130, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, minTempRegisters) == 0x134, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, vsConstantNames) == 0x138, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, psConstantNames) == 0x150, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, samplerNames) == 0x168, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, uavNames) == 0x180, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, computeShader) == 0x198, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISVolumetricLightingBlurVCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISVolumetricLightingBlurVCS layout");
