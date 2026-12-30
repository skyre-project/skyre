// BSImagespaceShaderISApplyVolumetricLighting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISApplyVolumetricLighting.cpp;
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
struct BSImagespaceShaderISApplyVolumetricLighting;

struct BSImagespaceShaderISApplyVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISApplyVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISApplyVolumetricLighting* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISApplyVolumetricLighting* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISApplyVolumetricLighting* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISApplyVolumetricLighting* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISApplyVolumetricLighting* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISApplyVolumetricLighting* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISApplyVolumetricLighting* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISApplyVolumetricLighting* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISApplyVolumetricLighting* self);
};
static_assert(sizeof(BSImagespaceShaderISApplyVolumetricLighting_vtbl) == 0x78, "BSImagespaceShaderISApplyVolumetricLighting vtable");

struct BSImagespaceShaderISApplyVolumetricLighting : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISApplyVolumetricLighting(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a470

    // flat union member was: const BSImagespaceShaderISApplyVolumetricLighting_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISApplyVolumetricLighting* DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */);       // sub_141508690
};

static_assert(sizeof(BSImagespaceShaderISApplyVolumetricLighting) == 0x1A8, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, _refCount) == 0x08, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, unk0C) == 0x0C, "BSImagespaceShaderISApplyVolumetricLighting layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISApplyVolumetricLighting, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, shaderType) == 0x20, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, vertexShaders) == 0x28, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pixelShaders) == 0x58, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, fxpFilename) == 0x88, "BSImagespaceShaderISApplyVolumetricLighting layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISApplyVolumetricLighting, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, active) == 0x98, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, paramsChanged) == 0x99, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pad0A) == 0x9A, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pad0C) == 0x9C, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, effects) == 0xA0, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, effectParams) == 0xB8, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, effectTextures) == 0xD0, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, effectInputs) == 0xE8, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, effectOutput) == 0x100, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, usesDynamicResolution) == 0x118, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pad89) == 0x119, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pad8A) == 0x11A, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, pad8C) == 0x11C, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, name) == 0x120, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, originalShaderName) == 0x128, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, version) == 0x130, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, minTempRegisters) == 0x134, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, vsConstantNames) == 0x138, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, psConstantNames) == 0x150, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, samplerNames) == 0x168, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, uavNames) == 0x180, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, computeShader) == 0x198, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISApplyVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISApplyVolumetricLighting, isComputeShader) == 0x1A1, "BSImagespaceShaderISApplyVolumetricLighting layout");
