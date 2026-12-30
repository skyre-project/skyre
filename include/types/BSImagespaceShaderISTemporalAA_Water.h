// BSImagespaceShaderISTemporalAA_Water -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISTemporalAA_Water.cpp;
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
struct BSImagespaceShaderISTemporalAA_Water;

struct BSImagespaceShaderISTemporalAA_Water_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISTemporalAA_Water* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISTemporalAA_Water* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISTemporalAA_Water* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISTemporalAA_Water* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISTemporalAA_Water* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISTemporalAA_Water* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISTemporalAA_Water* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISTemporalAA_Water* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISTemporalAA_Water* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISTemporalAA_Water* self);
};
static_assert(sizeof(BSImagespaceShaderISTemporalAA_Water_vtbl) == 0x78, "BSImagespaceShaderISTemporalAA_Water vtable");

struct BSImagespaceShaderISTemporalAA_Water : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISTemporalAA_Water(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac60

    // flat union member was: const BSImagespaceShaderISTemporalAA_Water_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISTemporalAA_Water* Construct();           // sub_141501ed0
    SKD_METHOD BSImagespaceShaderISTemporalAA_Water* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509190
};

static_assert(sizeof(BSImagespaceShaderISTemporalAA_Water) == 0x1A8, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, _refCount) == 0x08, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, unk0C) == 0x0C, "BSImagespaceShaderISTemporalAA_Water layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISTemporalAA_Water, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, shaderType) == 0x20, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, vertexShaders) == 0x28, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pixelShaders) == 0x58, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, fxpFilename) == 0x88, "BSImagespaceShaderISTemporalAA_Water layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISTemporalAA_Water, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, active) == 0x98, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, paramsChanged) == 0x99, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pad0A) == 0x9A, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pad0C) == 0x9C, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, effects) == 0xA0, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, effectParams) == 0xB8, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, effectTextures) == 0xD0, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, effectInputs) == 0xE8, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, effectOutput) == 0x100, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, usesDynamicResolution) == 0x118, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pad89) == 0x119, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pad8A) == 0x11A, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, pad8C) == 0x11C, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, name) == 0x120, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, originalShaderName) == 0x128, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, version) == 0x130, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, minTempRegisters) == 0x134, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, vsConstantNames) == 0x138, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, psConstantNames) == 0x150, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, samplerNames) == 0x168, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, uavNames) == 0x180, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, computeShader) == 0x198, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISTemporalAA_Water layout");
static_assert(offsetof(BSImagespaceShaderISTemporalAA_Water, isComputeShader) == 0x1A1, "BSImagespaceShaderISTemporalAA_Water layout");
