// BSImagespaceShaderLocalMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderLocalMap.cpp;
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
struct BSImagespaceShaderLocalMap;

struct BSImagespaceShaderLocalMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderLocalMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderLocalMap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderLocalMap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderLocalMap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderLocalMap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderLocalMap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderLocalMap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderLocalMap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderLocalMap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderLocalMap* self);
};
static_assert(sizeof(BSImagespaceShaderLocalMap_vtbl) == 0x78, "BSImagespaceShaderLocalMap vtable");

struct BSImagespaceShaderLocalMap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderLocalMap();       // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ae40

    // flat union member was: const BSImagespaceShaderLocalMap_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderLocalMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509310
};

static_assert(sizeof(BSImagespaceShaderLocalMap) == 0x1A8, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, _refCount) == 0x08, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, unk0C) == 0x0C, "BSImagespaceShaderLocalMap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderLocalMap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLocalMap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, shaderType) == 0x20, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, vertexShaders) == 0x28, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pixelShaders) == 0x58, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, fxpFilename) == 0x88, "BSImagespaceShaderLocalMap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderLocalMap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLocalMap, active) == 0x98, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, paramsChanged) == 0x99, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pad0A) == 0x9A, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pad0C) == 0x9C, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, effects) == 0xA0, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, effectParams) == 0xB8, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, effectTextures) == 0xD0, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, effectInputs) == 0xE8, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, effectOutput) == 0x100, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, usesDynamicResolution) == 0x118, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pad89) == 0x119, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pad8A) == 0x11A, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, pad8C) == 0x11C, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, name) == 0x120, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, originalShaderName) == 0x128, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, version) == 0x130, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, minTempRegisters) == 0x134, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, vsConstantNames) == 0x138, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, psConstantNames) == 0x150, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, samplerNames) == 0x168, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, uavNames) == 0x180, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, computeShader) == 0x198, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderLocalMap layout");
static_assert(offsetof(BSImagespaceShaderLocalMap, isComputeShader) == 0x1A1, "BSImagespaceShaderLocalMap layout");
