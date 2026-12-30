// BSImagespaceShaderBrightPassBlur5 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur5.cpp;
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
struct BSImagespaceShaderBrightPassBlur5;

struct BSImagespaceShaderBrightPassBlur5_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur5* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur5* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur5* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur5* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur5* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur5* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur5* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur5* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur5* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur5* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur5_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur5 vtable");

struct BSImagespaceShaderBrightPassBlur5 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur5(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509ef0

    // flat union member was: const BSImagespaceShaderBrightPassBlur5_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur5* Construct();                    // sub_1414f7520
    SKD_METHOD BSImagespaceShaderBrightPassBlur5* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141508000
    SKD_METHOD const char** GetShaderMacros_141509ef0(const char** out); // sub_141509ef0
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur5) == 0x1A8, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur5 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur5, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur5 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur5, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, active) == 0x98, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, name) == 0x120, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, version) == 0x130, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur5, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur5 layout");
