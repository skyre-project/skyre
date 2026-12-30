// BSImagespaceShaderBrightPassBlur9 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur9.cpp;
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
struct BSImagespaceShaderBrightPassBlur9;

struct BSImagespaceShaderBrightPassBlur9_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur9* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur9* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur9* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur9* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur9* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur9* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur9* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur9* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur9* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur9* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur9_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur9 vtable");

struct BSImagespaceShaderBrightPassBlur9 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur9(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509f90

    // flat union member was: const BSImagespaceShaderBrightPassBlur9_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur9* Construct();                     // sub_1414f7b60
    SKD_METHOD BSImagespaceShaderBrightPassBlur9* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508080
    SKD_METHOD const char** GetShaderMacros_141509f90(const char** out); // sub_141509f90
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur9) == 0x1A8, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur9 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur9, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur9 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur9, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, active) == 0x98, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, name) == 0x120, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, version) == 0x130, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur9, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur9 layout");
