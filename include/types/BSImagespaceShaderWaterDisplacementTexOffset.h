// BSImagespaceShaderWaterDisplacementTexOffset -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterDisplacementTexOffset.cpp;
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
struct BSImagespaceShaderWaterDisplacementTexOffset;

struct BSImagespaceShaderWaterDisplacementTexOffset_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterDisplacementTexOffset* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterDisplacementTexOffset* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterDisplacementTexOffset* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterDisplacementTexOffset* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterDisplacementTexOffset* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterDisplacementTexOffset* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterDisplacementTexOffset* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterDisplacementTexOffset* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterDisplacementTexOffset* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterDisplacementTexOffset* self);
};
static_assert(sizeof(BSImagespaceShaderWaterDisplacementTexOffset_vtbl) == 0x78, "BSImagespaceShaderWaterDisplacementTexOffset vtable");

struct BSImagespaceShaderWaterDisplacementTexOffset : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterDisplacementTexOffset(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b2f0

    // flat union member was: const BSImagespaceShaderWaterDisplacementTexOffset_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterDisplacementTexOffset* Construct();           // sub_141505ef0
    SKD_METHOD BSImagespaceShaderWaterDisplacementTexOffset* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509950
};

static_assert(sizeof(BSImagespaceShaderWaterDisplacementTexOffset) == 0x1A8, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, _refCount) == 0x08, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, unk0C) == 0x0C, "BSImagespaceShaderWaterDisplacementTexOffset layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterDisplacementTexOffset, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, shaderType) == 0x20, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, vertexShaders) == 0x28, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pixelShaders) == 0x58, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, fxpFilename) == 0x88, "BSImagespaceShaderWaterDisplacementTexOffset layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterDisplacementTexOffset, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, active) == 0x98, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, paramsChanged) == 0x99, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pad0A) == 0x9A, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pad0C) == 0x9C, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, effects) == 0xA0, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, effectParams) == 0xB8, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, effectTextures) == 0xD0, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, effectInputs) == 0xE8, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, effectOutput) == 0x100, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pad89) == 0x119, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pad8A) == 0x11A, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, pad8C) == 0x11C, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, name) == 0x120, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, originalShaderName) == 0x128, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, version) == 0x130, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, minTempRegisters) == 0x134, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, vsConstantNames) == 0x138, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, psConstantNames) == 0x150, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, samplerNames) == 0x168, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, uavNames) == 0x180, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, computeShader) == 0x198, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterDisplacementTexOffset layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementTexOffset, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterDisplacementTexOffset layout");
