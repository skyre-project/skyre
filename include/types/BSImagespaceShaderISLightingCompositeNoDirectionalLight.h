// BSImagespaceShaderISLightingCompositeNoDirectionalLight -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISLightingCompositeNoDirectionalLight.cpp;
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
struct BSImagespaceShaderISLightingCompositeNoDirectionalLight;

struct BSImagespaceShaderISLightingCompositeNoDirectionalLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISLightingCompositeNoDirectionalLight* self);
};
static_assert(sizeof(BSImagespaceShaderISLightingCompositeNoDirectionalLight_vtbl) == 0x78, "BSImagespaceShaderISLightingCompositeNoDirectionalLight vtable");

struct BSImagespaceShaderISLightingCompositeNoDirectionalLight : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISLightingCompositeNoDirectionalLight(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a820

    // flat union member was: const BSImagespaceShaderISLightingCompositeNoDirectionalLight_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISLightingCompositeNoDirectionalLight* BSImagespaceShader_1414fe5f0(); // sub_1414fe5f0
    SKD_METHOD BSImagespaceShaderISLightingCompositeNoDirectionalLight* DeletingDtor(unsigned int flags /* src: GUESS (high) */); // sub_141508b50
};

static_assert(sizeof(BSImagespaceShaderISLightingCompositeNoDirectionalLight) == 0x1A8, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, _refCount) == 0x08, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, unk0C) == 0x0C, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, shaderType) == 0x20, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, vertexShaders) == 0x28, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pixelShaders) == 0x58, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, fxpFilename) == 0x88, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, active) == 0x98, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, paramsChanged) == 0x99, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pad0A) == 0x9A, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pad0C) == 0x9C, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, effects) == 0xA0, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, effectParams) == 0xB8, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, effectTextures) == 0xD0, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, effectInputs) == 0xE8, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, effectOutput) == 0x100, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, usesDynamicResolution) == 0x118, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pad89) == 0x119, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pad8A) == 0x11A, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, pad8C) == 0x11C, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, name) == 0x120, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, originalShaderName) == 0x128, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, version) == 0x130, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, minTempRegisters) == 0x134, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, vsConstantNames) == 0x138, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, psConstantNames) == 0x150, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, samplerNames) == 0x168, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, uavNames) == 0x180, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, computeShader) == 0x198, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
static_assert(offsetof(BSImagespaceShaderISLightingCompositeNoDirectionalLight, isComputeShader) == 0x1A1, "BSImagespaceShaderISLightingCompositeNoDirectionalLight layout");
