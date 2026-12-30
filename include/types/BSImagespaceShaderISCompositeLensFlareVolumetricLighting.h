// BSImagespaceShaderISCompositeLensFlareVolumetricLighting -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.cpp;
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
struct BSImagespaceShaderISCompositeLensFlareVolumetricLighting;

struct BSImagespaceShaderISCompositeLensFlareVolumetricLighting_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISCompositeLensFlareVolumetricLighting* self);
};
static_assert(sizeof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting_vtbl) == 0x78, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting vtable");

struct BSImagespaceShaderISCompositeLensFlareVolumetricLighting : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISCompositeLensFlareVolumetricLighting(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a4d0

    // flat union member was: const BSImagespaceShaderISCompositeLensFlareVolumetricLighting_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISCompositeLensFlareVolumetricLighting* Ctor(); // sub_1414fc420
    SKD_METHOD BSImagespaceShaderISCompositeLensFlareVolumetricLighting* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_141508790
    SKD_METHOD const char** GetShaderMacros(const char** out /* src: GUESS (medium) */);           // sub_14150a4d0
};

static_assert(sizeof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting) == 0x1A8, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, _refCount) == 0x08, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, unk0C) == 0x0C, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, shaderType) == 0x20, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, vertexShaders) == 0x28, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pixelShaders) == 0x58, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, fxpFilename) == 0x88, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, active) == 0x98, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, paramsChanged) == 0x99, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pad0A) == 0x9A, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pad0C) == 0x9C, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, effects) == 0xA0, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, effectParams) == 0xB8, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, effectTextures) == 0xD0, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, effectInputs) == 0xE8, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, effectOutput) == 0x100, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, usesDynamicResolution) == 0x118, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pad89) == 0x119, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pad8A) == 0x11A, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, pad8C) == 0x11C, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, name) == 0x120, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, originalShaderName) == 0x128, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, version) == 0x130, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, minTempRegisters) == 0x134, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, vsConstantNames) == 0x138, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, psConstantNames) == 0x150, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, samplerNames) == 0x168, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, uavNames) == 0x180, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, computeShader) == 0x198, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
static_assert(offsetof(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, isComputeShader) == 0x1A1, "BSImagespaceShaderISCompositeLensFlareVolumetricLighting layout");
