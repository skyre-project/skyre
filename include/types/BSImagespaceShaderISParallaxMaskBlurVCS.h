// BSImagespaceShaderISParallaxMaskBlurVCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISParallaxMaskBlurVCS.cpp;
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
struct BSImagespaceShaderISParallaxMaskBlurVCS;

struct BSImagespaceShaderISParallaxMaskBlurVCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISParallaxMaskBlurVCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISParallaxMaskBlurVCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISParallaxMaskBlurVCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISParallaxMaskBlurVCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISParallaxMaskBlurVCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISParallaxMaskBlurVCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISParallaxMaskBlurVCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISParallaxMaskBlurVCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISParallaxMaskBlurVCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISParallaxMaskBlurVCS* self);
};
static_assert(sizeof(BSImagespaceShaderISParallaxMaskBlurVCS_vtbl) == 0x78, "BSImagespaceShaderISParallaxMaskBlurVCS vtable");

struct BSImagespaceShaderISParallaxMaskBlurVCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISParallaxMaskBlurVCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a910

    // flat union member was: const BSImagespaceShaderISParallaxMaskBlurVCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISParallaxMaskBlurVCS* BSImagespaceShader_1414ff030(); // sub_1414ff030
    SKD_METHOD BSImagespaceShaderISParallaxMaskBlurVCS* DeletingDtor(unsigned int flags /* src: GUESS (high) (tested as flags&1 in comment) */);       // sub_141508c50
};

static_assert(sizeof(BSImagespaceShaderISParallaxMaskBlurVCS) == 0x1A8, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, _refCount) == 0x08, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, unk0C) == 0x0C, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, shaderType) == 0x20, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, vertexShaders) == 0x28, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pixelShaders) == 0x58, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, fxpFilename) == 0x88, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, active) == 0x98, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, paramsChanged) == 0x99, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pad0A) == 0x9A, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pad0C) == 0x9C, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, effects) == 0xA0, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, effectParams) == 0xB8, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, effectTextures) == 0xD0, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, effectInputs) == 0xE8, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, effectOutput) == 0x100, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pad89) == 0x119, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pad8A) == 0x11A, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, pad8C) == 0x11C, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, name) == 0x120, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, originalShaderName) == 0x128, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, version) == 0x130, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, minTempRegisters) == 0x134, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, vsConstantNames) == 0x138, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, psConstantNames) == 0x150, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, samplerNames) == 0x168, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, uavNames) == 0x180, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, computeShader) == 0x198, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISParallaxMaskBlurVCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISParallaxMaskBlurVCS layout");
