// BSImagespaceShaderISIBLensFlares -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISIBLensFlares.cpp;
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
struct BSImagespaceShaderISIBLensFlares;

struct BSImagespaceShaderISIBLensFlares_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISIBLensFlares* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISIBLensFlares* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISIBLensFlares* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISIBLensFlares* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISIBLensFlares* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISIBLensFlares* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISIBLensFlares* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISIBLensFlares* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISIBLensFlares* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISIBLensFlares* self);
};
static_assert(sizeof(BSImagespaceShaderISIBLensFlares_vtbl) == 0x78, "BSImagespaceShaderISIBLensFlares vtable");

struct BSImagespaceShaderISIBLensFlares : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISIBLensFlares(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a7a0

    // flat union member was: const BSImagespaceShaderISIBLensFlares_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISIBLensFlares* Construct();           // sub_1414fdae0
    SKD_METHOD BSImagespaceShaderISIBLensFlares* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_141508a90
};

static_assert(sizeof(BSImagespaceShaderISIBLensFlares) == 0x1A8, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, _refCount) == 0x08, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, unk0C) == 0x0C, "BSImagespaceShaderISIBLensFlares layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISIBLensFlares, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, shaderType) == 0x20, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, vertexShaders) == 0x28, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pixelShaders) == 0x58, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, fxpFilename) == 0x88, "BSImagespaceShaderISIBLensFlares layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISIBLensFlares, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, active) == 0x98, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, paramsChanged) == 0x99, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pad0A) == 0x9A, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pad0C) == 0x9C, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, effects) == 0xA0, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, effectParams) == 0xB8, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, effectTextures) == 0xD0, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, effectInputs) == 0xE8, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, effectOutput) == 0x100, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, usesDynamicResolution) == 0x118, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pad89) == 0x119, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pad8A) == 0x11A, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, pad8C) == 0x11C, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, name) == 0x120, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, originalShaderName) == 0x128, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, version) == 0x130, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, minTempRegisters) == 0x134, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, vsConstantNames) == 0x138, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, psConstantNames) == 0x150, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, samplerNames) == 0x168, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, uavNames) == 0x180, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, computeShader) == 0x198, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISIBLensFlares layout");
static_assert(offsetof(BSImagespaceShaderISIBLensFlares, isComputeShader) == 0x1A1, "BSImagespaceShaderISIBLensFlares layout");
