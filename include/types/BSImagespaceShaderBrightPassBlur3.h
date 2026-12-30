// BSImagespaceShaderBrightPassBlur3 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBrightPassBlur3.cpp;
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
struct BSImagespaceShaderBrightPassBlur3;

struct BSImagespaceShaderBrightPassBlur3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBrightPassBlur3* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBrightPassBlur3* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBrightPassBlur3* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBrightPassBlur3* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBrightPassBlur3* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBrightPassBlur3* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBrightPassBlur3* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBrightPassBlur3* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBrightPassBlur3* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBrightPassBlur3* self);
};
static_assert(sizeof(BSImagespaceShaderBrightPassBlur3_vtbl) == 0x78, "BSImagespaceShaderBrightPassBlur3 vtable");

struct BSImagespaceShaderBrightPassBlur3 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBrightPassBlur3(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509ea0

    // flat union member was: const BSImagespaceShaderBrightPassBlur3_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBrightPassBlur3* Construct();                    // sub_1414f72a0
    SKD_METHOD BSImagespaceShaderBrightPassBlur3* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141507fc0
    SKD_METHOD void* GetShaderMacros_141509ea0(void* macros__p); // sub_141509ea0
};

static_assert(sizeof(BSImagespaceShaderBrightPassBlur3) == 0x1A8, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, _refCount) == 0x08, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, unk0C) == 0x0C, "BSImagespaceShaderBrightPassBlur3 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBrightPassBlur3, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, shaderType) == 0x20, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, vertexShaders) == 0x28, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pixelShaders) == 0x58, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, fxpFilename) == 0x88, "BSImagespaceShaderBrightPassBlur3 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBrightPassBlur3, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, active) == 0x98, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, paramsChanged) == 0x99, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pad0A) == 0x9A, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pad0C) == 0x9C, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, effects) == 0xA0, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, effectParams) == 0xB8, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, effectTextures) == 0xD0, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, effectInputs) == 0xE8, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, effectOutput) == 0x100, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, usesDynamicResolution) == 0x118, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pad89) == 0x119, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pad8A) == 0x11A, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, pad8C) == 0x11C, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, name) == 0x120, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, originalShaderName) == 0x128, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, version) == 0x130, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, minTempRegisters) == 0x134, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, vsConstantNames) == 0x138, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, psConstantNames) == 0x150, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, samplerNames) == 0x168, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, uavNames) == 0x180, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, computeShader) == 0x198, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBrightPassBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBrightPassBlur3, isComputeShader) == 0x1A1, "BSImagespaceShaderBrightPassBlur3 layout");
