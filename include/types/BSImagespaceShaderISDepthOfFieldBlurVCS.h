// BSImagespaceShaderISDepthOfFieldBlurVCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDepthOfFieldBlurVCS.cpp;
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
struct BSImagespaceShaderISDepthOfFieldBlurVCS;

struct BSImagespaceShaderISDepthOfFieldBlurVCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDepthOfFieldBlurVCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDepthOfFieldBlurVCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDepthOfFieldBlurVCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDepthOfFieldBlurVCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDepthOfFieldBlurVCS* self);
};
static_assert(sizeof(BSImagespaceShaderISDepthOfFieldBlurVCS_vtbl) == 0x78, "BSImagespaceShaderISDepthOfFieldBlurVCS vtable");

struct BSImagespaceShaderISDepthOfFieldBlurVCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDepthOfFieldBlurVCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a5f0

    // flat union member was: const BSImagespaceShaderISDepthOfFieldBlurVCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDepthOfFieldBlurVCS* Construct();           // sub_1414fcbc0
    SKD_METHOD BSImagespaceShaderISDepthOfFieldBlurVCS* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1415088d0
    SKD_METHOD const char** GetShaderMacros(const char** defines /* src: GUESS (high) (writes name/value pairs into the caller's table) */); // sub_14150a5f0
};

static_assert(sizeof(BSImagespaceShaderISDepthOfFieldBlurVCS) == 0x1A8, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, _refCount) == 0x08, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, unk0C) == 0x0C, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, shaderType) == 0x20, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, vertexShaders) == 0x28, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pixelShaders) == 0x58, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, fxpFilename) == 0x88, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, active) == 0x98, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, paramsChanged) == 0x99, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pad0A) == 0x9A, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pad0C) == 0x9C, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, effects) == 0xA0, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, effectParams) == 0xB8, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, effectTextures) == 0xD0, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, effectInputs) == 0xE8, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, effectOutput) == 0x100, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pad89) == 0x119, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pad8A) == 0x11A, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, pad8C) == 0x11C, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, name) == 0x120, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, originalShaderName) == 0x128, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, version) == 0x130, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, minTempRegisters) == 0x134, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, vsConstantNames) == 0x138, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, psConstantNames) == 0x150, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, samplerNames) == 0x168, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, uavNames) == 0x180, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, computeShader) == 0x198, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
static_assert(offsetof(BSImagespaceShaderISDepthOfFieldBlurVCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISDepthOfFieldBlurVCS layout");
