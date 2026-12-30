// BSImagespaceShaderISParallaxMaskBlurHCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISParallaxMaskBlurHCS.cpp;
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
struct BSImagespaceShaderISParallaxMaskBlurHCS;

struct BSImagespaceShaderISParallaxMaskBlurHCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISParallaxMaskBlurHCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISParallaxMaskBlurHCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISParallaxMaskBlurHCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISParallaxMaskBlurHCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISParallaxMaskBlurHCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISParallaxMaskBlurHCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISParallaxMaskBlurHCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISParallaxMaskBlurHCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISParallaxMaskBlurHCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISParallaxMaskBlurHCS* self);
};
static_assert(sizeof(BSImagespaceShaderISParallaxMaskBlurHCS_vtbl) == 0x78, "BSImagespaceShaderISParallaxMaskBlurHCS vtable");

struct BSImagespaceShaderISParallaxMaskBlurHCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISParallaxMaskBlurHCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a870

    // flat union member was: const BSImagespaceShaderISParallaxMaskBlurHCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISParallaxMaskBlurHCS* Construct();           // sub_1414fee10
    SKD_METHOD BSImagespaceShaderISParallaxMaskBlurHCS* DeletingDtor(unsigned int flags /* src: GUESS (high) (tested with & 1) */);       // sub_141508c10
};

static_assert(sizeof(BSImagespaceShaderISParallaxMaskBlurHCS) == 0x1A8, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, _refCount) == 0x08, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, unk0C) == 0x0C, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, shaderType) == 0x20, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, vertexShaders) == 0x28, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pixelShaders) == 0x58, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, fxpFilename) == 0x88, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, active) == 0x98, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, paramsChanged) == 0x99, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pad0A) == 0x9A, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pad0C) == 0x9C, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, effects) == 0xA0, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, effectParams) == 0xB8, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, effectTextures) == 0xD0, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, effectInputs) == 0xE8, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, effectOutput) == 0x100, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pad89) == 0x119, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pad8A) == 0x11A, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, pad8C) == 0x11C, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, name) == 0x120, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, originalShaderName) == 0x128, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, version) == 0x130, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, minTempRegisters) == 0x134, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, vsConstantNames) == 0x138, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, psConstantNames) == 0x150, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, samplerNames) == 0x168, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, uavNames) == 0x180, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, computeShader) == 0x198, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurHCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISParallaxMaskBlurHCS layout");
