// BSImagespaceShaderTextureMask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderTextureMask.cpp;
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
struct BSImagespaceShaderTextureMask;

struct BSImagespaceShaderTextureMask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderTextureMask* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderTextureMask* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderTextureMask* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderTextureMask* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderTextureMask* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderTextureMask* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderTextureMask* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderTextureMask* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderTextureMask* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderTextureMask* self);
};
static_assert(sizeof(BSImagespaceShaderTextureMask_vtbl) == 0x78, "BSImagespaceShaderTextureMask vtable");

struct BSImagespaceShaderTextureMask : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderTextureMask();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b1f0

    // flat union member was: const BSImagespaceShaderTextureMask_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderTextureMask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415097d0
};

static_assert(sizeof(BSImagespaceShaderTextureMask) == 0x1A8, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, _refCount) == 0x08, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, unk0C) == 0x0C, "BSImagespaceShaderTextureMask layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderTextureMask, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderTextureMask, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, shaderType) == 0x20, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, vertexShaders) == 0x28, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pixelShaders) == 0x58, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, fxpFilename) == 0x88, "BSImagespaceShaderTextureMask layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderTextureMask, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderTextureMask, active) == 0x98, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, paramsChanged) == 0x99, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pad0A) == 0x9A, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pad0C) == 0x9C, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, effects) == 0xA0, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, effectParams) == 0xB8, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, effectTextures) == 0xD0, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, effectInputs) == 0xE8, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, effectOutput) == 0x100, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, usesDynamicResolution) == 0x118, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pad89) == 0x119, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pad8A) == 0x11A, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, pad8C) == 0x11C, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, name) == 0x120, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, originalShaderName) == 0x128, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, version) == 0x130, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, minTempRegisters) == 0x134, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, vsConstantNames) == 0x138, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, psConstantNames) == 0x150, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, samplerNames) == 0x168, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, uavNames) == 0x180, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, computeShader) == 0x198, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderTextureMask layout");
static_assert(offsetof(BSImagespaceShaderTextureMask, isComputeShader) == 0x1A1, "BSImagespaceShaderTextureMask layout");
