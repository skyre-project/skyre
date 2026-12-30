// BSImagespaceShaderMap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderMap.cpp;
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
struct BSImagespaceShaderMap;

struct BSImagespaceShaderMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderMap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderMap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderMap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderMap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderMap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderMap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderMap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderMap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderMap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderMap* self);
};
static_assert(sizeof(BSImagespaceShaderMap_vtbl) == 0x78, "BSImagespaceShaderMap vtable");

struct BSImagespaceShaderMap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderMap();            // slot 000
    virtual void PreRender() override;                  // slot 00A  retail: sub_14150b550
    virtual void PostRender() override;                 // slot 00B  retail: sub_14150b4b0
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ae50

    // flat union member was: const BSImagespaceShaderMap_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509350
};

static_assert(sizeof(BSImagespaceShaderMap) == 0x1A8, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, _refCount) == 0x08, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, unk0C) == 0x0C, "BSImagespaceShaderMap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderMap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderMap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, shaderType) == 0x20, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, vertexShaders) == 0x28, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pixelShaders) == 0x58, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, fxpFilename) == 0x88, "BSImagespaceShaderMap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderMap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderMap, active) == 0x98, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, paramsChanged) == 0x99, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pad0A) == 0x9A, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pad0C) == 0x9C, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, effects) == 0xA0, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, effectParams) == 0xB8, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, effectTextures) == 0xD0, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, effectInputs) == 0xE8, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, effectOutput) == 0x100, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, usesDynamicResolution) == 0x118, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pad89) == 0x119, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pad8A) == 0x11A, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, pad8C) == 0x11C, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, name) == 0x120, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, originalShaderName) == 0x128, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, version) == 0x130, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, minTempRegisters) == 0x134, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, vsConstantNames) == 0x138, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, psConstantNames) == 0x150, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, samplerNames) == 0x168, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, uavNames) == 0x180, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, computeShader) == 0x198, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderMap layout");
static_assert(offsetof(BSImagespaceShaderMap, isComputeShader) == 0x1A1, "BSImagespaceShaderMap layout");
