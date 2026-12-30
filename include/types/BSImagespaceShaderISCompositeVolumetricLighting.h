// BSImagespaceShaderISCompositeVolumetricLighting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISCompositeVolumetricLighting.cpp;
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
struct BSImagespaceShaderISCompositeVolumetricLighting;

struct BSImagespaceShaderISCompositeVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISCompositeVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISCompositeVolumetricLighting* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISCompositeVolumetricLighting* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISCompositeVolumetricLighting* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISCompositeVolumetricLighting* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISCompositeVolumetricLighting* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISCompositeVolumetricLighting* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISCompositeVolumetricLighting* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISCompositeVolumetricLighting* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISCompositeVolumetricLighting* self);
};
static_assert(sizeof(BSImagespaceShaderISCompositeVolumetricLighting_vtbl) == 0x78, "BSImagespaceShaderISCompositeVolumetricLighting vtable");

struct BSImagespaceShaderISCompositeVolumetricLighting : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISCompositeVolumetricLighting(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a510

    // flat union member was: const BSImagespaceShaderISCompositeVolumetricLighting_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISCompositeVolumetricLighting* Construct(); // sub_1414fc5d0
    SKD_METHOD BSImagespaceShaderISCompositeVolumetricLighting* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415087d0
};

static_assert(sizeof(BSImagespaceShaderISCompositeVolumetricLighting) == 0x1A8, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, _refCount) == 0x08, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, unk0C) == 0x0C, "BSImagespaceShaderISCompositeVolumetricLighting layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISCompositeVolumetricLighting, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, shaderType) == 0x20, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, vertexShaders) == 0x28, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pixelShaders) == 0x58, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, fxpFilename) == 0x88, "BSImagespaceShaderISCompositeVolumetricLighting layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISCompositeVolumetricLighting, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, active) == 0x98, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, paramsChanged) == 0x99, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pad0A) == 0x9A, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pad0C) == 0x9C, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, effects) == 0xA0, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, effectParams) == 0xB8, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, effectTextures) == 0xD0, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, effectInputs) == 0xE8, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, effectOutput) == 0x100, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, usesDynamicResolution) == 0x118, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pad89) == 0x119, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pad8A) == 0x11A, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, pad8C) == 0x11C, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, name) == 0x120, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, originalShaderName) == 0x128, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, version) == 0x130, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, minTempRegisters) == 0x134, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, vsConstantNames) == 0x138, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, psConstantNames) == 0x150, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, samplerNames) == 0x168, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, uavNames) == 0x180, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, computeShader) == 0x198, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISCompositeVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeVolumetricLighting, isComputeShader) == 0x1A1, "BSImagespaceShaderISCompositeVolumetricLighting layout");
