// BSImagespaceShaderCopyDynamicFetchDisabled -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderCopyDynamicFetchDisabled.cpp;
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
struct BSImagespaceShaderCopyDynamicFetchDisabled;

struct BSImagespaceShaderCopyDynamicFetchDisabled_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderCopyDynamicFetchDisabled* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderCopyDynamicFetchDisabled* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderCopyDynamicFetchDisabled* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderCopyDynamicFetchDisabled* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderCopyDynamicFetchDisabled* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderCopyDynamicFetchDisabled* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderCopyDynamicFetchDisabled* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderCopyDynamicFetchDisabled* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderCopyDynamicFetchDisabled* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderCopyDynamicFetchDisabled* self);
};
static_assert(sizeof(BSImagespaceShaderCopyDynamicFetchDisabled_vtbl) == 0x78, "BSImagespaceShaderCopyDynamicFetchDisabled vtable");

struct BSImagespaceShaderCopyDynamicFetchDisabled : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderCopyDynamicFetchDisabled(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a000

    // flat union member was: const BSImagespaceShaderCopyDynamicFetchDisabled_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderCopyDynamicFetchDisabled* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508140
};

static_assert(sizeof(BSImagespaceShaderCopyDynamicFetchDisabled) == 0x1A8, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, _refCount) == 0x08, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, unk0C) == 0x0C, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, shaderType) == 0x20, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, vertexShaders) == 0x28, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pixelShaders) == 0x58, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, fxpFilename) == 0x88, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, active) == 0x98, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, paramsChanged) == 0x99, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pad0A) == 0x9A, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pad0C) == 0x9C, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, effects) == 0xA0, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, effectParams) == 0xB8, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, effectTextures) == 0xD0, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, effectInputs) == 0xE8, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, effectOutput) == 0x100, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, usesDynamicResolution) == 0x118, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pad89) == 0x119, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pad8A) == 0x11A, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, pad8C) == 0x11C, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, name) == 0x120, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, originalShaderName) == 0x128, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, version) == 0x130, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, minTempRegisters) == 0x134, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, vsConstantNames) == 0x138, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, psConstantNames) == 0x150, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, samplerNames) == 0x168, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, uavNames) == 0x180, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, computeShader) == 0x198, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
static_assert(offsetof(BSImagespaceShaderCopyDynamicFetchDisabled, isComputeShader) == 0x1A1, "BSImagespaceShaderCopyDynamicFetchDisabled layout");
