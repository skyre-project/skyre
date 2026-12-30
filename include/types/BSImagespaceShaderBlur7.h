// BSImagespaceShaderBlur7 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur7.cpp;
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
struct BSImagespaceShaderBlur7;

struct BSImagespaceShaderBlur7_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur7* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur7* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur7* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur7* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur7* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur7* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur7* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur7* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur7* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur7* self);
};
static_assert(sizeof(BSImagespaceShaderBlur7_vtbl) == 0x78, "BSImagespaceShaderBlur7 vtable");

struct BSImagespaceShaderBlur7 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur7();          // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509d30

    // flat union member was: const BSImagespaceShaderBlur7_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur7* Construct();           // sub_1414f5ea0
    SKD_METHOD BSImagespaceShaderBlur7* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_141507e80
};

static_assert(sizeof(BSImagespaceShaderBlur7) == 0x1A8, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, _refCount) == 0x08, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, unk0C) == 0x0C, "BSImagespaceShaderBlur7 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur7, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur7, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, shaderType) == 0x20, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, vertexShaders) == 0x28, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pixelShaders) == 0x58, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, fxpFilename) == 0x88, "BSImagespaceShaderBlur7 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur7, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur7, active) == 0x98, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, paramsChanged) == 0x99, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pad0A) == 0x9A, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pad0C) == 0x9C, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, effects) == 0xA0, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, effectParams) == 0xB8, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, effectTextures) == 0xD0, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, effectInputs) == 0xE8, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, effectOutput) == 0x100, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pad89) == 0x119, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pad8A) == 0x11A, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, pad8C) == 0x11C, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, name) == 0x120, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, originalShaderName) == 0x128, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, version) == 0x130, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, minTempRegisters) == 0x134, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, vsConstantNames) == 0x138, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, psConstantNames) == 0x150, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, samplerNames) == 0x168, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, uavNames) == 0x180, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, computeShader) == 0x198, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBlur7, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur7 layout");
