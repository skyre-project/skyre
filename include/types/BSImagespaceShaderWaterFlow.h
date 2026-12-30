// BSImagespaceShaderWaterFlow -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterFlow.cpp;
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
struct BSImagespaceShaderWaterFlow;

struct BSImagespaceShaderWaterFlow_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterFlow* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterFlow* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterFlow* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterFlow* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSImagespaceShaderWaterFlow* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSImagespaceShaderWaterFlow* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterFlow* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterFlow* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterFlow* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterFlow* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterFlow* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterFlow* self);
};
static_assert(sizeof(BSImagespaceShaderWaterFlow_vtbl) == 0x78, "BSImagespaceShaderWaterFlow vtable");

struct BSImagespaceShaderWaterFlow : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterFlow();      // slot 000
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_1415866b0
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141586860
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b350

    // flat union member was: const BSImagespaceShaderWaterFlow_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterFlow* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1415099d0
    SKD_METHOD long long InitShaderConstants();         // sub_1415866b0
    SKD_METHOD int Shutdown();                          // sub_141586860
};

static_assert(sizeof(BSImagespaceShaderWaterFlow) == 0x1A8, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, _refCount) == 0x08, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, unk0C) == 0x0C, "BSImagespaceShaderWaterFlow layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterFlow, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterFlow, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, shaderType) == 0x20, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, vertexShaders) == 0x28, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pixelShaders) == 0x58, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, fxpFilename) == 0x88, "BSImagespaceShaderWaterFlow layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterFlow, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterFlow, active) == 0x98, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, paramsChanged) == 0x99, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pad0A) == 0x9A, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pad0C) == 0x9C, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, effects) == 0xA0, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, effectParams) == 0xB8, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, effectTextures) == 0xD0, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, effectInputs) == 0xE8, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, effectOutput) == 0x100, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pad89) == 0x119, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pad8A) == 0x11A, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, pad8C) == 0x11C, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, name) == 0x120, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, originalShaderName) == 0x128, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, version) == 0x130, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, minTempRegisters) == 0x134, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, vsConstantNames) == 0x138, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, psConstantNames) == 0x150, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, samplerNames) == 0x168, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, uavNames) == 0x180, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, computeShader) == 0x198, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterFlow layout");
static_assert(offsetof(BSImagespaceShaderWaterFlow, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterFlow layout");
