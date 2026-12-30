// BSImagespaceShaderReflectionBlurHCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderReflectionBlurHCS.cpp;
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
struct BSImagespaceShaderReflectionBlurHCS;

struct BSImagespaceShaderReflectionBlurHCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderReflectionBlurHCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderReflectionBlurHCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderReflectionBlurHCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderReflectionBlurHCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderReflectionBlurHCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderReflectionBlurHCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderReflectionBlurHCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderReflectionBlurHCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderReflectionBlurHCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderReflectionBlurHCS* self);
};
static_assert(sizeof(BSImagespaceShaderReflectionBlurHCS_vtbl) == 0x78, "BSImagespaceShaderReflectionBlurHCS vtable");

struct BSImagespaceShaderReflectionBlurHCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderReflectionBlurHCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b0a0

    // flat union member was: const BSImagespaceShaderReflectionBlurHCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderReflectionBlurHCS* Construct();           // sub_141504a70
    SKD_METHOD BSImagespaceShaderReflectionBlurHCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509690
    SKD_METHOD const char** GetShaderMacros(const char** defines /* src: GUESS (medium) */); // sub_14150b0a0
};

static_assert(sizeof(BSImagespaceShaderReflectionBlurHCS) == 0x1A8, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, _refCount) == 0x08, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, unk0C) == 0x0C, "BSImagespaceShaderReflectionBlurHCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderReflectionBlurHCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, shaderType) == 0x20, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, vertexShaders) == 0x28, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pixelShaders) == 0x58, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, fxpFilename) == 0x88, "BSImagespaceShaderReflectionBlurHCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderReflectionBlurHCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, active) == 0x98, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, paramsChanged) == 0x99, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pad0A) == 0x9A, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pad0C) == 0x9C, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, effects) == 0xA0, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, effectParams) == 0xB8, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, effectTextures) == 0xD0, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, effectInputs) == 0xE8, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, effectOutput) == 0x100, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pad89) == 0x119, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pad8A) == 0x11A, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, pad8C) == 0x11C, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, name) == 0x120, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, originalShaderName) == 0x128, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, version) == 0x130, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, minTempRegisters) == 0x134, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, vsConstantNames) == 0x138, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, psConstantNames) == 0x150, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, samplerNames) == 0x168, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, uavNames) == 0x180, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, computeShader) == 0x198, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderReflectionBlurHCS layout");
static_assert(offsetof(BSImagespaceShaderReflectionBlurHCS, isComputeShader) == 0x1A1, "BSImagespaceShaderReflectionBlurHCS layout");
