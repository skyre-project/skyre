// BSImagespaceShaderVolumetricLighting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderVolumetricLighting.cpp;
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
struct BSImagespaceShaderVolumetricLighting;

struct BSImagespaceShaderVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderVolumetricLighting* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderVolumetricLighting* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderVolumetricLighting* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderVolumetricLighting* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderVolumetricLighting* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderVolumetricLighting* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderVolumetricLighting* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderVolumetricLighting* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderVolumetricLighting* self);
};
static_assert(sizeof(BSImagespaceShaderVolumetricLighting_vtbl) == 0x78, "BSImagespaceShaderVolumetricLighting vtable");

struct BSImagespaceShaderVolumetricLighting : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderVolumetricLighting(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b220

    // flat union member was: const BSImagespaceShaderVolumetricLighting_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderVolumetricLighting* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141509810
};

static_assert(sizeof(BSImagespaceShaderVolumetricLighting) == 0x1A8, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, _refCount) == 0x08, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, unk0C) == 0x0C, "BSImagespaceShaderVolumetricLighting layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderVolumetricLighting, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, shaderType) == 0x20, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, vertexShaders) == 0x28, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pixelShaders) == 0x58, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, fxpFilename) == 0x88, "BSImagespaceShaderVolumetricLighting layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderVolumetricLighting, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, active) == 0x98, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, paramsChanged) == 0x99, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pad0A) == 0x9A, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pad0C) == 0x9C, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, effects) == 0xA0, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, effectParams) == 0xB8, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, effectTextures) == 0xD0, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, effectInputs) == 0xE8, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, effectOutput) == 0x100, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, usesDynamicResolution) == 0x118, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pad89) == 0x119, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pad8A) == 0x11A, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, pad8C) == 0x11C, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, name) == 0x120, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, originalShaderName) == 0x128, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, version) == 0x130, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, minTempRegisters) == 0x134, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, vsConstantNames) == 0x138, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, psConstantNames) == 0x150, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, samplerNames) == 0x168, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, uavNames) == 0x180, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, computeShader) == 0x198, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderVolumetricLighting, isComputeShader) == 0x1A1, "BSImagespaceShaderVolumetricLighting layout");
