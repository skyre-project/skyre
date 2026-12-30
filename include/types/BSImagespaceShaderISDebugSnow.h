// BSImagespaceShaderISDebugSnow -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDebugSnow.cpp;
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
struct BSImagespaceShaderISDebugSnow;

struct BSImagespaceShaderISDebugSnow_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDebugSnow* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDebugSnow* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDebugSnow* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDebugSnow* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDebugSnow* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDebugSnow* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDebugSnow* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDebugSnow* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDebugSnow* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDebugSnow* self);
};
static_assert(sizeof(BSImagespaceShaderISDebugSnow_vtbl) == 0x78, "BSImagespaceShaderISDebugSnow vtable");

struct BSImagespaceShaderISDebugSnow : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDebugSnow();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a550

    // flat union member was: const BSImagespaceShaderISDebugSnow_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDebugSnow* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508850
};

static_assert(sizeof(BSImagespaceShaderISDebugSnow) == 0x1A8, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, _refCount) == 0x08, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, unk0C) == 0x0C, "BSImagespaceShaderISDebugSnow layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDebugSnow, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDebugSnow, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, shaderType) == 0x20, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, vertexShaders) == 0x28, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pixelShaders) == 0x58, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, fxpFilename) == 0x88, "BSImagespaceShaderISDebugSnow layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDebugSnow, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDebugSnow, active) == 0x98, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, paramsChanged) == 0x99, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pad0A) == 0x9A, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pad0C) == 0x9C, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, effects) == 0xA0, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, effectParams) == 0xB8, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, effectTextures) == 0xD0, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, effectInputs) == 0xE8, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, effectOutput) == 0x100, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pad89) == 0x119, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pad8A) == 0x11A, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, pad8C) == 0x11C, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, name) == 0x120, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, originalShaderName) == 0x128, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, version) == 0x130, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, minTempRegisters) == 0x134, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, vsConstantNames) == 0x138, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, psConstantNames) == 0x150, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, samplerNames) == 0x168, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, uavNames) == 0x180, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, computeShader) == 0x198, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDebugSnow layout");
static_assert(offsetof(BSImagespaceShaderISDebugSnow, isComputeShader) == 0x1A1, "BSImagespaceShaderISDebugSnow layout");
