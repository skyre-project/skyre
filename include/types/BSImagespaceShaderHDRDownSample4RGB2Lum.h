// BSImagespaceShaderHDRDownSample4RGB2Lum -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample4RGB2Lum.cpp;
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
struct BSImagespaceShaderHDRDownSample4RGB2Lum;

struct BSImagespaceShaderHDRDownSample4RGB2Lum_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample4RGB2Lum* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample4RGB2Lum* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample4RGB2Lum* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample4RGB2Lum* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample4RGB2Lum* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample4RGB2Lum_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample4RGB2Lum vtable");

struct BSImagespaceShaderHDRDownSample4RGB2Lum : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample4RGB2Lum(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a3b0

    // flat union member was: const BSImagespaceShaderHDRDownSample4RGB2Lum_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample4RGB2Lum* Construct();           // sub_1414fb570
    SKD_METHOD BSImagespaceShaderHDRDownSample4RGB2Lum* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1415085d0
    SKD_METHOD void** GetShaderMacros_14150a3b0(void** macroTable /* src: GUESS (high) */); // sub_14150a3b0
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample4RGB2Lum) == 0x1A8, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, active) == 0x98, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, effects) == 0xA0, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pad89) == 0x119, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, name) == 0x120, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, version) == 0x130, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4RGB2Lum, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample4RGB2Lum layout");
