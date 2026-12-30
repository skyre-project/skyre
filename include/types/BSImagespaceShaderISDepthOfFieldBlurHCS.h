// BSImagespaceShaderISDepthOfFieldBlurHCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDepthOfFieldBlurHCS.cpp;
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
struct BSImagespaceShaderISDepthOfFieldBlurHCS;

struct BSImagespaceShaderISDepthOfFieldBlurHCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDepthOfFieldBlurHCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDepthOfFieldBlurHCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDepthOfFieldBlurHCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDepthOfFieldBlurHCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDepthOfFieldBlurHCS* self);
};
static_assert(sizeof(BSImagespaceShaderISDepthOfFieldBlurHCS_vtbl) == 0x78, "BSImagespaceShaderISDepthOfFieldBlurHCS vtable");

struct BSImagespaceShaderISDepthOfFieldBlurHCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDepthOfFieldBlurHCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a560

    // flat union member was: const BSImagespaceShaderISDepthOfFieldBlurHCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDepthOfFieldBlurHCS* Construct();           // sub_1414fc9a0
    SKD_METHOD BSImagespaceShaderISDepthOfFieldBlurHCS* scalar_deleting_dtor(unsigned int flags /* src: GUESS (high) */); // sub_141508890
    SKD_METHOD const char** GetShaderMacros(const char** defines /* src: GUESS (high) */); // sub_14150a560
};

static_assert(sizeof(BSImagespaceShaderISDepthOfFieldBlurHCS) == 0x1A8, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, _refCount) == 0x08, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, unk0C) == 0x0C, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, shaderType) == 0x20, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, vertexShaders) == 0x28, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pixelShaders) == 0x58, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, fxpFilename) == 0x88, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, active) == 0x98, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, paramsChanged) == 0x99, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pad0A) == 0x9A, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pad0C) == 0x9C, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, effects) == 0xA0, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, effectParams) == 0xB8, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, effectTextures) == 0xD0, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, effectInputs) == 0xE8, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, effectOutput) == 0x100, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pad89) == 0x119, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pad8A) == 0x11A, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, pad8C) == 0x11C, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, name) == 0x120, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, originalShaderName) == 0x128, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, version) == 0x130, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, minTempRegisters) == 0x134, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, vsConstantNames) == 0x138, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, psConstantNames) == 0x150, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, samplerNames) == 0x168, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, uavNames) == 0x180, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, computeShader) == 0x198, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurHCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISDepthOfFieldBlurHCS layout");
