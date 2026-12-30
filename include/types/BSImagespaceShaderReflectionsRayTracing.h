// BSImagespaceShaderReflectionsRayTracing -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderReflectionsRayTracing.cpp;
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
struct BSImagespaceShaderReflectionsRayTracing;

struct BSImagespaceShaderReflectionsRayTracing_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderReflectionsRayTracing* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderReflectionsRayTracing* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderReflectionsRayTracing* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderReflectionsRayTracing* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderReflectionsRayTracing* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderReflectionsRayTracing* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderReflectionsRayTracing* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderReflectionsRayTracing* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderReflectionsRayTracing* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderReflectionsRayTracing* self);
};
static_assert(sizeof(BSImagespaceShaderReflectionsRayTracing_vtbl) == 0x78, "BSImagespaceShaderReflectionsRayTracing vtable");

struct BSImagespaceShaderReflectionsRayTracing : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderReflectionsRayTracing(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b1d0

    // flat union member was: const BSImagespaceShaderReflectionsRayTracing_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderReflectionsRayTracing* ctor(); // sub_141505100
    SKD_METHOD BSImagespaceShaderReflectionsRayTracing* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_141509750
};

static_assert(sizeof(BSImagespaceShaderReflectionsRayTracing) == 0x1A8, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, _refCount) == 0x08, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, unk0C) == 0x0C, "BSImagespaceShaderReflectionsRayTracing layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderReflectionsRayTracing, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, shaderType) == 0x20, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, vertexShaders) == 0x28, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pixelShaders) == 0x58, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, fxpFilename) == 0x88, "BSImagespaceShaderReflectionsRayTracing layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderReflectionsRayTracing, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, active) == 0x98, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, paramsChanged) == 0x99, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pad0A) == 0x9A, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pad0C) == 0x9C, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, effects) == 0xA0, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, effectParams) == 0xB8, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, effectTextures) == 0xD0, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, effectInputs) == 0xE8, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, effectOutput) == 0x100, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, usesDynamicResolution) == 0x118, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pad89) == 0x119, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pad8A) == 0x11A, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, pad8C) == 0x11C, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, name) == 0x120, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, originalShaderName) == 0x128, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, version) == 0x130, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, minTempRegisters) == 0x134, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, vsConstantNames) == 0x138, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, psConstantNames) == 0x150, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, samplerNames) == 0x168, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, uavNames) == 0x180, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, computeShader) == 0x198, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderReflectionsRayTracing layout");
static_assert(offsetof(BSImagespaceShaderReflectionsRayTracing, isComputeShader) == 0x1A1, "BSImagespaceShaderReflectionsRayTracing layout");
