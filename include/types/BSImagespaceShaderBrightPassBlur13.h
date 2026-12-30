// BSImagespaceShaderBrightPassBlur13 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur13.cpp;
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
struct BSImagespaceShaderBrightPassBlur13;

struct BSImagespaceShaderBrightPassBlur13_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur13* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur13* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur13* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur13* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur13* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur13* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur13* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur13* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur13* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur13* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur13_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur13 vtable");

struct BSImagespaceShaderBrightPassBlur13 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur13(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509e00

    // flat union member was: const BSImagespaceShaderBrightPassBlur13_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur13* Construct();                    // sub_1414f6910
    SKD_METHOD BSImagespaceShaderBrightPassBlur13* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141507f40
    SKD_METHOD void* GetShaderMacros_141509e00(void* macros__p); // sub_141509e00
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur13) == 0x1A8, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur13 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur13, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur13 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur13, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, active) == 0x98, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, name) == 0x120, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, version) == 0x130, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur13 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur13, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur13 layout");
