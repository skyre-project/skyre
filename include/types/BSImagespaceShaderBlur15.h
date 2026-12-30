// BSImagespaceShaderBlur15 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur15.cpp;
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
struct BSImagespaceShaderBlur15;

struct BSImagespaceShaderBlur15_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur15* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur15* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur15* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur15* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur15* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur15* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur15* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur15* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur15* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur15* self);
};
static_assert(sizeof(BSImagespaceShaderBlur15_vtbl) == 0x78, "BSImagespaceShaderBlur15 vtable");

struct BSImagespaceShaderBlur15 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur15();         // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509c70

    // flat union member was: const BSImagespaceShaderBlur15_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur15* Construct();                     // sub_1414f5560
    SKD_METHOD BSImagespaceShaderBlur15* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_141507dc0
};

static_assert(sizeof(BSImagespaceShaderBlur15) == 0x1A8, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, _refCount) == 0x08, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, unk0C) == 0x0C, "BSImagespaceShaderBlur15 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur15, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur15, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, shaderType) == 0x20, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, vertexShaders) == 0x28, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pixelShaders) == 0x58, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, fxpFilename) == 0x88, "BSImagespaceShaderBlur15 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur15, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur15, active) == 0x98, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, paramsChanged) == 0x99, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pad0A) == 0x9A, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pad0C) == 0x9C, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, effects) == 0xA0, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, effectParams) == 0xB8, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, effectTextures) == 0xD0, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, effectInputs) == 0xE8, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, effectOutput) == 0x100, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pad89) == 0x119, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pad8A) == 0x11A, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, pad8C) == 0x11C, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, name) == 0x120, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, originalShaderName) == 0x128, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, version) == 0x130, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, minTempRegisters) == 0x134, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, vsConstantNames) == 0x138, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, psConstantNames) == 0x150, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, samplerNames) == 0x168, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, uavNames) == 0x180, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, computeShader) == 0x198, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur15 layout");
static_assert(offsetof(BSImagespaceShaderBlur15, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur15 layout");
