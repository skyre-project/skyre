// BSImagespaceShaderISSAOCompositeFog -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOCompositeFog.cpp;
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
struct BSImagespaceShaderISSAOCompositeFog;

struct BSImagespaceShaderISSAOCompositeFog_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOCompositeFog* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOCompositeFog* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOCompositeFog* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOCompositeFog* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOCompositeFog* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOCompositeFog* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOCompositeFog* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOCompositeFog* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOCompositeFog* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOCompositeFog* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOCompositeFog_vtbl) == 0x78, "BSImagespaceShaderISSAOCompositeFog vtable");

struct BSImagespaceShaderISSAOCompositeFog : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOCompositeFog(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aac0

    // flat union member was: const BSImagespaceShaderISSAOCompositeFog_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOCompositeFog* Construct();           // sub_1414ff980
    SKD_METHOD BSImagespaceShaderISSAOCompositeFog* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508e90
};

static_assert(sizeof(BSImagespaceShaderISSAOCompositeFog) == 0x1A8, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, _refCount) == 0x08, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, unk0C) == 0x0C, "BSImagespaceShaderISSAOCompositeFog layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOCompositeFog, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, shaderType) == 0x20, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, vertexShaders) == 0x28, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pixelShaders) == 0x58, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, fxpFilename) == 0x88, "BSImagespaceShaderISSAOCompositeFog layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOCompositeFog, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, active) == 0x98, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, paramsChanged) == 0x99, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pad0A) == 0x9A, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pad0C) == 0x9C, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, effects) == 0xA0, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, effectParams) == 0xB8, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, effectTextures) == 0xD0, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, effectInputs) == 0xE8, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, effectOutput) == 0x100, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pad89) == 0x119, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pad8A) == 0x11A, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, pad8C) == 0x11C, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, name) == 0x120, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, originalShaderName) == 0x128, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, version) == 0x130, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, psConstantNames) == 0x150, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, samplerNames) == 0x168, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, uavNames) == 0x180, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, computeShader) == 0x198, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOCompositeFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeFog, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOCompositeFog layout");
