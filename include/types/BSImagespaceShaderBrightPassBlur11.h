// BSImagespaceShaderBrightPassBlur11 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur11.cpp;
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
struct BSImagespaceShaderBrightPassBlur11;

struct BSImagespaceShaderBrightPassBlur11_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur11* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur11* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur11* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur11* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur11* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur11* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur11* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur11* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur11* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur11* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur11_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur11 vtable");

struct BSImagespaceShaderBrightPassBlur11 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur11(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509db0

    // flat union member was: const BSImagespaceShaderBrightPassBlur11_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur11* Construct();                     // sub_1414f64e0
    SKD_METHOD BSImagespaceShaderBrightPassBlur11* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_141507f00
    SKD_METHOD void* GetShaderMacros_141509db0(void* macros__p); // sub_141509db0
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur11) == 0x1A8, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur11 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur11, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur11 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur11, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, active) == 0x98, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, name) == 0x120, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, version) == 0x130, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur11, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur11 layout");
