// BSImagespaceShaderNoiseNormalmap -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNoiseNormalmap.cpp;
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
struct BSImagespaceShaderNoiseNormalmap;

struct BSImagespaceShaderNoiseNormalmap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNoiseNormalmap* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNoiseNormalmap* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNoiseNormalmap* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNoiseNormalmap* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNoiseNormalmap* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNoiseNormalmap* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNoiseNormalmap* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNoiseNormalmap* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNoiseNormalmap* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNoiseNormalmap* self);
};
static_assert(sizeof(BSImagespaceShaderNoiseNormalmap_vtbl) == 0x78, "BSImagespaceShaderNoiseNormalmap vtable");

struct BSImagespaceShaderNoiseNormalmap : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNoiseNormalmap(); // slot 000
    virtual void PreRender() override;                  // slot 00A  retail: sub_14150b570
    virtual void PostRender() override;                 // slot 00B  retail: sub_14150b4d0
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ae60

    // flat union member was: const BSImagespaceShaderNoiseNormalmap_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNoiseNormalmap* Construct();           // sub_141502920
    SKD_METHOD BSImagespaceShaderNoiseNormalmap* DeletingDtor(unsigned int flag /* src: GUESS (medium) */);       // sub_141509390
};

static_assert(sizeof(BSImagespaceShaderNoiseNormalmap) == 0x1A8, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, _refCount) == 0x08, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, unk0C) == 0x0C, "BSImagespaceShaderNoiseNormalmap layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNoiseNormalmap, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, shaderType) == 0x20, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, vertexShaders) == 0x28, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pixelShaders) == 0x58, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, fxpFilename) == 0x88, "BSImagespaceShaderNoiseNormalmap layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNoiseNormalmap, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, active) == 0x98, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, paramsChanged) == 0x99, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pad0A) == 0x9A, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pad0C) == 0x9C, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, effects) == 0xA0, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, effectParams) == 0xB8, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, effectTextures) == 0xD0, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, effectInputs) == 0xE8, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, effectOutput) == 0x100, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, usesDynamicResolution) == 0x118, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pad89) == 0x119, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pad8A) == 0x11A, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, pad8C) == 0x11C, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, name) == 0x120, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, originalShaderName) == 0x128, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, version) == 0x130, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, minTempRegisters) == 0x134, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, vsConstantNames) == 0x138, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, psConstantNames) == 0x150, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, samplerNames) == 0x168, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, uavNames) == 0x180, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, computeShader) == 0x198, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNoiseNormalmap layout");
static_assert(offsetof(BSImagespaceShaderNoiseNormalmap, isComputeShader) == 0x1A1, "BSImagespaceShaderNoiseNormalmap layout");
