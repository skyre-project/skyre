// BSImagespaceShaderCopyScaleBias -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderCopyScaleBias.cpp;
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
struct BSImagespaceShaderCopyScaleBias;

struct BSImagespaceShaderCopyScaleBias_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderCopyScaleBias* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderCopyScaleBias* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderCopyScaleBias* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderCopyScaleBias* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderCopyScaleBias* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderCopyScaleBias* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderCopyScaleBias* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderCopyScaleBias* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderCopyScaleBias* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderCopyScaleBias* self);
};
static_assert(sizeof(BSImagespaceShaderCopyScaleBias_vtbl) == 0x78, "BSImagespaceShaderCopyScaleBias vtable");

struct BSImagespaceShaderCopyScaleBias : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderCopyScaleBias();  // slot 000
    virtual void PreRender() override;                  // slot 00A  retail: sub_14150b530
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a030

    // flat union member was: const BSImagespaceShaderCopyScaleBias_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderCopyScaleBias* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508180
};

static_assert(sizeof(BSImagespaceShaderCopyScaleBias) == 0x1A8, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, _refCount) == 0x08, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, unk0C) == 0x0C, "BSImagespaceShaderCopyScaleBias layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderCopyScaleBias, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, shaderType) == 0x20, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, vertexShaders) == 0x28, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pixelShaders) == 0x58, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, fxpFilename) == 0x88, "BSImagespaceShaderCopyScaleBias layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderCopyScaleBias, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, active) == 0x98, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, paramsChanged) == 0x99, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pad0A) == 0x9A, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pad0C) == 0x9C, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, effects) == 0xA0, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, effectParams) == 0xB8, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, effectTextures) == 0xD0, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, effectInputs) == 0xE8, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, effectOutput) == 0x100, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, usesDynamicResolution) == 0x118, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pad89) == 0x119, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pad8A) == 0x11A, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, pad8C) == 0x11C, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, name) == 0x120, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, originalShaderName) == 0x128, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, version) == 0x130, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, minTempRegisters) == 0x134, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, vsConstantNames) == 0x138, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, psConstantNames) == 0x150, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, samplerNames) == 0x168, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, uavNames) == 0x180, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, computeShader) == 0x198, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderCopyScaleBias layout");
static_assert(offsetof(BSImagespaceShaderCopyScaleBias, isComputeShader) == 0x1A1, "BSImagespaceShaderCopyScaleBias layout");
