// BSImagespaceShaderISPerlinNoiseCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISPerlinNoiseCS.cpp;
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
struct BSImagespaceShaderISPerlinNoiseCS;

struct BSImagespaceShaderISPerlinNoiseCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISPerlinNoiseCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISPerlinNoiseCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISPerlinNoiseCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISPerlinNoiseCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISPerlinNoiseCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISPerlinNoiseCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISPerlinNoiseCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISPerlinNoiseCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISPerlinNoiseCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISPerlinNoiseCS* self);
};
static_assert(sizeof(BSImagespaceShaderISPerlinNoiseCS_vtbl) == 0x78, "BSImagespaceShaderISPerlinNoiseCS vtable");

struct BSImagespaceShaderISPerlinNoiseCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISPerlinNoiseCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a9c0

    // flat union member was: const BSImagespaceShaderISPerlinNoiseCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISPerlinNoiseCS* DeletingDtor(unsigned int flags /* src: GUESS (high) (tested with & 1 to decide the free) */);       // sub_141508cd0
};

static_assert(sizeof(BSImagespaceShaderISPerlinNoiseCS) == 0x1A8, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, _refCount) == 0x08, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, unk0C) == 0x0C, "BSImagespaceShaderISPerlinNoiseCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISPerlinNoiseCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, shaderType) == 0x20, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, vertexShaders) == 0x28, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pixelShaders) == 0x58, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, fxpFilename) == 0x88, "BSImagespaceShaderISPerlinNoiseCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISPerlinNoiseCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, active) == 0x98, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, paramsChanged) == 0x99, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pad0A) == 0x9A, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pad0C) == 0x9C, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, effects) == 0xA0, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, effectParams) == 0xB8, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, effectTextures) == 0xD0, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, effectInputs) == 0xE8, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, effectOutput) == 0x100, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pad89) == 0x119, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pad8A) == 0x11A, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, pad8C) == 0x11C, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, name) == 0x120, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, originalShaderName) == 0x128, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, version) == 0x130, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, minTempRegisters) == 0x134, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, vsConstantNames) == 0x138, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, psConstantNames) == 0x150, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, samplerNames) == 0x168, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, uavNames) == 0x180, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, computeShader) == 0x198, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISPerlinNoiseCS layout");
static_assert(offsetof(BSImagespaceShaderISPerlinNoiseCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISPerlinNoiseCS layout");
