// BSImagespaceShaderWorldMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWorldMap.cpp;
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
struct BSImagespaceShaderWorldMap;

struct BSImagespaceShaderWorldMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWorldMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWorldMap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWorldMap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWorldMap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWorldMap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWorldMap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWorldMap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWorldMap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWorldMap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWorldMap* self);
};
static_assert(sizeof(BSImagespaceShaderWorldMap_vtbl) == 0x78, "BSImagespaceShaderWorldMap vtable");

struct BSImagespaceShaderWorldMap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWorldMap();       // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b410

    // flat union member was: const BSImagespaceShaderWorldMap_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWorldMap* Construct();           // sub_141506c10
    SKD_METHOD BSImagespaceShaderWorldMap* DeletingDtor(unsigned int flags /* src: GUESS (high) (flags & 1 test in code) */);       // sub_141509ad0
};

static_assert(sizeof(BSImagespaceShaderWorldMap) == 0x1A8, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, _refCount) == 0x08, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, unk0C) == 0x0C, "BSImagespaceShaderWorldMap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWorldMap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWorldMap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, shaderType) == 0x20, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, vertexShaders) == 0x28, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pixelShaders) == 0x58, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, fxpFilename) == 0x88, "BSImagespaceShaderWorldMap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWorldMap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWorldMap, active) == 0x98, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, paramsChanged) == 0x99, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pad0A) == 0x9A, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pad0C) == 0x9C, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, effects) == 0xA0, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, effectParams) == 0xB8, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, effectTextures) == 0xD0, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, effectInputs) == 0xE8, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, effectOutput) == 0x100, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, usesDynamicResolution) == 0x118, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pad89) == 0x119, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pad8A) == 0x11A, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, pad8C) == 0x11C, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, name) == 0x120, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, originalShaderName) == 0x128, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, version) == 0x130, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, minTempRegisters) == 0x134, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, vsConstantNames) == 0x138, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, psConstantNames) == 0x150, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, samplerNames) == 0x168, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, uavNames) == 0x180, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, computeShader) == 0x198, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWorldMap layout");
static_assert(offsetof(BSImagespaceShaderWorldMap, isComputeShader) == 0x1A1, "BSImagespaceShaderWorldMap layout");
