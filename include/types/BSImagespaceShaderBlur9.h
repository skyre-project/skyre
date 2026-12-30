// BSImagespaceShaderBlur9 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur9.cpp;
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
struct BSImagespaceShaderBlur9;

struct BSImagespaceShaderBlur9_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur9* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur9* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur9* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur9* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur9* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur9* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur9* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur9* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur9* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur9* self);
};
static_assert(sizeof(BSImagespaceShaderBlur9_vtbl) == 0x78, "BSImagespaceShaderBlur9 vtable");

struct BSImagespaceShaderBlur9 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur9();          // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509d70

    // flat union member was: const BSImagespaceShaderBlur9_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur9* Construct();                     // sub_1414f6190
    SKD_METHOD BSImagespaceShaderBlur9* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141507ec0
};

static_assert(sizeof(BSImagespaceShaderBlur9) == 0x1A8, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, _refCount) == 0x08, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, unk0C) == 0x0C, "BSImagespaceShaderBlur9 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur9, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur9, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, shaderType) == 0x20, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, vertexShaders) == 0x28, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pixelShaders) == 0x58, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, fxpFilename) == 0x88, "BSImagespaceShaderBlur9 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur9, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur9, active) == 0x98, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, paramsChanged) == 0x99, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pad0A) == 0x9A, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pad0C) == 0x9C, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, effects) == 0xA0, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, effectParams) == 0xB8, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, effectTextures) == 0xD0, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, effectInputs) == 0xE8, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, effectOutput) == 0x100, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pad89) == 0x119, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pad8A) == 0x11A, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, pad8C) == 0x11C, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, name) == 0x120, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, originalShaderName) == 0x128, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, version) == 0x130, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, minTempRegisters) == 0x134, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, vsConstantNames) == 0x138, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, psConstantNames) == 0x150, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, samplerNames) == 0x168, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, uavNames) == 0x180, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, computeShader) == 0x198, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur9 layout");
static_assert(offsetof(BSImagespaceShaderBlur9, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur9 layout");
