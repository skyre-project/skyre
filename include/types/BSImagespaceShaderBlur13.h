// BSImagespaceShaderBlur13 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur13.cpp;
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
struct BSImagespaceShaderBlur13;

struct BSImagespaceShaderBlur13_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur13* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur13* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur13* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur13* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur13* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur13* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur13* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur13* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur13* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur13* self);
};
static_assert(sizeof(BSImagespaceShaderBlur13_vtbl) == 0x78, "BSImagespaceShaderBlur13 vtable");

struct BSImagespaceShaderBlur13 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur13();         // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509c30

    // flat union member was: const BSImagespaceShaderBlur13_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur13* Construct();                     // sub_1414f5130
    SKD_METHOD BSImagespaceShaderBlur13* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_141507d80
};

static_assert(sizeof(BSImagespaceShaderBlur13) == 0x1A8, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, _refCount) == 0x08, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, unk0C) == 0x0C, "BSImagespaceShaderBlur13 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur13, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur13, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, shaderType) == 0x20, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, vertexShaders) == 0x28, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pixelShaders) == 0x58, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, fxpFilename) == 0x88, "BSImagespaceShaderBlur13 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur13, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur13, active) == 0x98, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, paramsChanged) == 0x99, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pad0A) == 0x9A, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pad0C) == 0x9C, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, effects) == 0xA0, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, effectParams) == 0xB8, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, effectTextures) == 0xD0, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, effectInputs) == 0xE8, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, effectOutput) == 0x100, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pad89) == 0x119, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pad8A) == 0x11A, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, pad8C) == 0x11C, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, name) == 0x120, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, originalShaderName) == 0x128, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, version) == 0x130, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, minTempRegisters) == 0x134, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, vsConstantNames) == 0x138, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, psConstantNames) == 0x150, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, samplerNames) == 0x168, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, uavNames) == 0x180, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, computeShader) == 0x198, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBlur13, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur13 layout");
