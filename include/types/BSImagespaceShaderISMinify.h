// BSImagespaceShaderISMinify -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISMinify.cpp;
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
struct BSImagespaceShaderISMinify;

struct BSImagespaceShaderISMinify_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISMinify* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISMinify* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISMinify* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISMinify* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISMinify* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISMinify* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISMinify* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISMinify* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISMinify* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISMinify* self);
};
static_assert(sizeof(BSImagespaceShaderISMinify_vtbl) == 0x78, "BSImagespaceShaderISMinify vtable");

struct BSImagespaceShaderISMinify : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISMinify();       // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a830

    // flat union member was: const BSImagespaceShaderISMinify_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISMinify* Construct();           // sub_1414fe910
    SKD_METHOD BSImagespaceShaderISMinify* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508b90
};

static_assert(sizeof(BSImagespaceShaderISMinify) == 0x1A8, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, _refCount) == 0x08, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, unk0C) == 0x0C, "BSImagespaceShaderISMinify layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISMinify, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISMinify, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, shaderType) == 0x20, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, vertexShaders) == 0x28, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pixelShaders) == 0x58, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, fxpFilename) == 0x88, "BSImagespaceShaderISMinify layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISMinify, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISMinify, active) == 0x98, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, paramsChanged) == 0x99, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pad0A) == 0x9A, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pad0C) == 0x9C, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, effects) == 0xA0, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, effectParams) == 0xB8, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, effectTextures) == 0xD0, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, effectInputs) == 0xE8, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, effectOutput) == 0x100, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, usesDynamicResolution) == 0x118, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pad89) == 0x119, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pad8A) == 0x11A, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, pad8C) == 0x11C, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, name) == 0x120, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, originalShaderName) == 0x128, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, version) == 0x130, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, minTempRegisters) == 0x134, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, vsConstantNames) == 0x138, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, psConstantNames) == 0x150, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, samplerNames) == 0x168, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, uavNames) == 0x180, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, computeShader) == 0x198, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISMinify layout");
static_assert(offsetof(BSImagespaceShaderISMinify, isComputeShader) == 0x1A1, "BSImagespaceShaderISMinify layout");
