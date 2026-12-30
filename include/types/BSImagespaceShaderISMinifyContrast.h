// BSImagespaceShaderISMinifyContrast -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISMinifyContrast.cpp;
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
struct BSImagespaceShaderISMinifyContrast;

struct BSImagespaceShaderISMinifyContrast_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISMinifyContrast* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISMinifyContrast* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISMinifyContrast* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISMinifyContrast* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISMinifyContrast* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISMinifyContrast* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISMinifyContrast* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISMinifyContrast* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISMinifyContrast* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISMinifyContrast* self);
};
static_assert(sizeof(BSImagespaceShaderISMinifyContrast_vtbl) == 0x78, "BSImagespaceShaderISMinifyContrast vtable");

struct BSImagespaceShaderISMinifyContrast : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISMinifyContrast(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a840

    // flat union member was: const BSImagespaceShaderISMinifyContrast_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISMinifyContrast* Construct();           // sub_1414feb90
    SKD_METHOD BSImagespaceShaderISMinifyContrast* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_141508bd0
};

static_assert(sizeof(BSImagespaceShaderISMinifyContrast) == 0x1A8, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, _refCount) == 0x08, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, unk0C) == 0x0C, "BSImagespaceShaderISMinifyContrast layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISMinifyContrast, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, shaderType) == 0x20, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, vertexShaders) == 0x28, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pixelShaders) == 0x58, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, fxpFilename) == 0x88, "BSImagespaceShaderISMinifyContrast layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISMinifyContrast, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, active) == 0x98, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, paramsChanged) == 0x99, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pad0A) == 0x9A, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pad0C) == 0x9C, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, effects) == 0xA0, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, effectParams) == 0xB8, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, effectTextures) == 0xD0, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, effectInputs) == 0xE8, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, effectOutput) == 0x100, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, usesDynamicResolution) == 0x118, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pad89) == 0x119, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pad8A) == 0x11A, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, pad8C) == 0x11C, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, name) == 0x120, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, originalShaderName) == 0x128, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, version) == 0x130, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, minTempRegisters) == 0x134, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, vsConstantNames) == 0x138, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, psConstantNames) == 0x150, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, samplerNames) == 0x168, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, uavNames) == 0x180, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, computeShader) == 0x198, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISMinifyContrast layout");
static_assert(offsetof(BSImagespaceShaderISMinifyContrast, isComputeShader) == 0x1A1, "BSImagespaceShaderISMinifyContrast layout");
