// BSImagespaceShaderHDRDownSample4 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample4.cpp;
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
struct BSImagespaceShaderHDRDownSample4;

struct BSImagespaceShaderHDRDownSample4_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample4* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample4* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample4* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample4* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample4* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample4* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample4* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample4* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample4* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample4* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample4_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample4 vtable");

struct BSImagespaceShaderHDRDownSample4 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample4(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a300

    // flat union member was: const BSImagespaceShaderHDRDownSample4_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample4* Construct();                          // sub_1414fad00
    SKD_METHOD BSImagespaceShaderHDRDownSample4* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508510
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample4) == 0x1A8, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample4 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample4, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample4 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample4, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, active) == 0x98, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, effects) == 0xA0, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pad89) == 0x119, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, name) == 0x120, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, version) == 0x130, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample4 layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample4 layout");
