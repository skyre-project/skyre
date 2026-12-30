// BSImagespaceShaderBrightPassBlur7 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur7.cpp;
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
struct BSImagespaceShaderBrightPassBlur7;

struct BSImagespaceShaderBrightPassBlur7_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur7* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur7* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur7* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur7* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur7* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur7* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur7* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur7* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur7* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur7* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur7_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur7 vtable");

struct BSImagespaceShaderBrightPassBlur7 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur7(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509f40

    // flat union member was: const BSImagespaceShaderBrightPassBlur7_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur7* Construct();                     // sub_1414f7810
    SKD_METHOD BSImagespaceShaderBrightPassBlur7* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508040
    SKD_METHOD void* GetShaderMacros_141509f40(void* macros__p); // sub_141509f40
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur7) == 0x1A8, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur7 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur7, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur7 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur7, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, active) == 0x98, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, name) == 0x120, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, version) == 0x130, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur7 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur7, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur7 layout");
