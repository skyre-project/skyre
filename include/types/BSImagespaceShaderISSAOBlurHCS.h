// BSImagespaceShaderISSAOBlurHCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOBlurHCS.cpp;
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
struct BSImagespaceShaderISSAOBlurHCS;

struct BSImagespaceShaderISSAOBlurHCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOBlurHCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOBlurHCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOBlurHCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOBlurHCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOBlurHCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOBlurHCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOBlurHCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOBlurHCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOBlurHCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOBlurHCS* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOBlurHCS_vtbl) == 0x78, "BSImagespaceShaderISSAOBlurHCS vtable");

struct BSImagespaceShaderISSAOBlurHCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOBlurHCS();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aa00

    // flat union member was: const BSImagespaceShaderISSAOBlurHCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOBlurHCS* ISSAOBlurHCS(); // sub_1414ff250
    SKD_METHOD BSImagespaceShaderISSAOBlurHCS* DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */);       // sub_141508d50
};

static_assert(sizeof(BSImagespaceShaderISSAOBlurHCS) == 0x1A8, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, _refCount) == 0x08, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, unk0C) == 0x0C, "BSImagespaceShaderISSAOBlurHCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOBlurHCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, shaderType) == 0x20, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, vertexShaders) == 0x28, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pixelShaders) == 0x58, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, fxpFilename) == 0x88, "BSImagespaceShaderISSAOBlurHCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOBlurHCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, active) == 0x98, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, paramsChanged) == 0x99, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pad0A) == 0x9A, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pad0C) == 0x9C, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, effects) == 0xA0, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, effectParams) == 0xB8, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, effectTextures) == 0xD0, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, effectInputs) == 0xE8, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, effectOutput) == 0x100, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pad89) == 0x119, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pad8A) == 0x11A, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, pad8C) == 0x11C, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, name) == 0x120, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, originalShaderName) == 0x128, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, version) == 0x130, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, psConstantNames) == 0x150, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, samplerNames) == 0x168, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, uavNames) == 0x180, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, computeShader) == 0x198, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurHCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOBlurHCS layout");
