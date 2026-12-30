// BSImagespaceShaderWaterWadingHeightmap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWaterWadingHeightmap.cpp;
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
struct BSImagespaceShaderWaterWadingHeightmap;

struct BSImagespaceShaderWaterWadingHeightmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWaterWadingHeightmap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWaterWadingHeightmap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWaterWadingHeightmap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWaterWadingHeightmap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWaterWadingHeightmap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWaterWadingHeightmap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWaterWadingHeightmap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWaterWadingHeightmap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWaterWadingHeightmap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWaterWadingHeightmap* self);
};
static_assert(sizeof(BSImagespaceShaderWaterWadingHeightmap_vtbl) == 0x78, "BSImagespaceShaderWaterWadingHeightmap vtable");

struct BSImagespaceShaderWaterWadingHeightmap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWaterWadingHeightmap(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b3e0

    // flat union member was: const BSImagespaceShaderWaterWadingHeightmap_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWaterWadingHeightmap* Construct();                    // sub_141506990
    SKD_METHOD BSImagespaceShaderWaterWadingHeightmap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509a90
};

static_assert(sizeof(BSImagespaceShaderWaterWadingHeightmap) == 0x1A8, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, _refCount) == 0x08, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, unk0C) == 0x0C, "BSImagespaceShaderWaterWadingHeightmap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWaterWadingHeightmap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, shaderType) == 0x20, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, vertexShaders) == 0x28, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pixelShaders) == 0x58, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, fxpFilename) == 0x88, "BSImagespaceShaderWaterWadingHeightmap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWaterWadingHeightmap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, active) == 0x98, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, paramsChanged) == 0x99, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pad0A) == 0x9A, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pad0C) == 0x9C, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, effects) == 0xA0, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, effectParams) == 0xB8, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, effectTextures) == 0xD0, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, effectInputs) == 0xE8, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, effectOutput) == 0x100, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, usesDynamicResolution) == 0x118, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pad89) == 0x119, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pad8A) == 0x11A, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, pad8C) == 0x11C, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, name) == 0x120, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, originalShaderName) == 0x128, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, version) == 0x130, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, minTempRegisters) == 0x134, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, vsConstantNames) == 0x138, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, psConstantNames) == 0x150, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, samplerNames) == 0x168, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, uavNames) == 0x180, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, computeShader) == 0x198, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWaterWadingHeightmap layout");
static_assert(offsetof(BSImagespaceShaderWaterWadingHeightmap, isComputeShader) == 0x1A1, "BSImagespaceShaderWaterWadingHeightmap layout");
