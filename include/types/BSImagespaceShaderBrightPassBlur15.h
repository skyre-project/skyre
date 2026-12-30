// BSImagespaceShaderBrightPassBlur15 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur15.cpp;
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
struct BSImagespaceShaderBrightPassBlur15;

struct BSImagespaceShaderBrightPassBlur15_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur15* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur15* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur15* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur15* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur15* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur15* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur15* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur15* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur15* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur15* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur15_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur15 vtable");

struct BSImagespaceShaderBrightPassBlur15 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur15(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509e50

    // flat union member was: const BSImagespaceShaderBrightPassBlur15_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur15* Construct();           // sub_1414f6da0
    SKD_METHOD BSImagespaceShaderBrightPassBlur15* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141507f80
    SKD_METHOD void* GetShaderMacros_141509e50(void* macros__p); // sub_141509e50
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur15) == 0x1A8, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur15 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur15, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur15 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur15, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, active) == 0x98, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, name) == 0x120, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, version) == 0x130, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur15, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur15 layout");
