// BSImagespaceShaderISSAOBlurH -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOBlurH.cpp;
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
struct BSImagespaceShaderISSAOBlurH;

struct BSImagespaceShaderISSAOBlurH_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOBlurH* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOBlurH* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOBlurH* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOBlurH* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOBlurH* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOBlurH* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOBlurH* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOBlurH* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOBlurH* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOBlurH* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOBlurH_vtbl) == 0x78, "BSImagespaceShaderISSAOBlurH vtable");

struct BSImagespaceShaderISSAOBlurH : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOBlurH();     // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a9d0

    // flat union member was: const BSImagespaceShaderISSAOBlurH_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOBlurH* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508d10
};

static_assert(sizeof(BSImagespaceShaderISSAOBlurH) == 0x1A8, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, _refCount) == 0x08, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, unk0C) == 0x0C, "BSImagespaceShaderISSAOBlurH layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOBlurH, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, shaderType) == 0x20, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, vertexShaders) == 0x28, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pixelShaders) == 0x58, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, fxpFilename) == 0x88, "BSImagespaceShaderISSAOBlurH layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOBlurH, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, active) == 0x98, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, paramsChanged) == 0x99, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pad0A) == 0x9A, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pad0C) == 0x9C, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, effects) == 0xA0, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, effectParams) == 0xB8, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, effectTextures) == 0xD0, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, effectInputs) == 0xE8, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, effectOutput) == 0x100, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pad89) == 0x119, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pad8A) == 0x11A, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, pad8C) == 0x11C, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, name) == 0x120, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, originalShaderName) == 0x128, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, version) == 0x130, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, psConstantNames) == 0x150, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, samplerNames) == 0x168, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, uavNames) == 0x180, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, computeShader) == 0x198, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOBlurH layout");
static_assert(offsetof(BSImagespaceShaderISSAOBlurH, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOBlurH layout");
