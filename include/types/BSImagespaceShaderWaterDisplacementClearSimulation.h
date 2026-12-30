// BSImagespaceShaderWaterDisplacementClearSimulation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterDisplacementClearSimulation.cpp;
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
struct BSImagespaceShaderWaterDisplacementClearSimulation;

struct BSImagespaceShaderWaterDisplacementClearSimulation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterDisplacementClearSimulation* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterDisplacementClearSimulation* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterDisplacementClearSimulation* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterDisplacementClearSimulation* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterDisplacementClearSimulation* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterDisplacementClearSimulation* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterDisplacementClearSimulation* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterDisplacementClearSimulation* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterDisplacementClearSimulation* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterDisplacementClearSimulation* self);
};
static_assert(sizeof(BSImagespaceShaderWaterDisplacementClearSimulation_vtbl) == 0x78, "BSImagespaceShaderWaterDisplacementClearSimulation vtable");

struct BSImagespaceShaderWaterDisplacementClearSimulation : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterDisplacementClearSimulation(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b260

    // flat union member was: const BSImagespaceShaderWaterDisplacementClearSimulation_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterDisplacementClearSimulation* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_141509890
};

static_assert(sizeof(BSImagespaceShaderWaterDisplacementClearSimulation) == 0x1A8, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, _refCount) == 0x08, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, unk0C) == 0x0C, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, shaderType) == 0x20, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, vertexShaders) == 0x28, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pixelShaders) == 0x58, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, fxpFilename) == 0x88, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, active) == 0x98, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, paramsChanged) == 0x99, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pad0A) == 0x9A, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pad0C) == 0x9C, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, effects) == 0xA0, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, effectParams) == 0xB8, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, effectTextures) == 0xD0, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, effectInputs) == 0xE8, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, effectOutput) == 0x100, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pad89) == 0x119, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pad8A) == 0x11A, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, pad8C) == 0x11C, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, name) == 0x120, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, originalShaderName) == 0x128, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, version) == 0x130, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, minTempRegisters) == 0x134, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, vsConstantNames) == 0x138, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, psConstantNames) == 0x150, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, samplerNames) == 0x168, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, uavNames) == 0x180, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, computeShader) == 0x198, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
static_assert(offsetof(BSImagespaceShaderWaterDisplacementClearSimulation, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterDisplacementClearSimulation layout");
