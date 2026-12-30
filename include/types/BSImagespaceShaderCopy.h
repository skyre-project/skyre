// BSImagespaceShaderCopy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderCopy.cpp;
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
struct BSImagespaceShaderCopy;

struct BSImagespaceShaderCopy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderCopy* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderCopy* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderCopy* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderCopy* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderCopy* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderCopy* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderCopy* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderCopy* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderCopy* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderCopy* self);
};
static_assert(sizeof(BSImagespaceShaderCopy_vtbl) == 0x78, "BSImagespaceShaderCopy vtable");

struct BSImagespaceShaderCopy : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderCopy();           // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509fe0

    // flat union member was: const BSImagespaceShaderCopy_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderCopy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415080c0
};

static_assert(sizeof(BSImagespaceShaderCopy) == 0x1A8, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, _refCount) == 0x08, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, unk0C) == 0x0C, "BSImagespaceShaderCopy layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderCopy, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopy, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, shaderType) == 0x20, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, vertexShaders) == 0x28, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pixelShaders) == 0x58, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, fxpFilename) == 0x88, "BSImagespaceShaderCopy layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderCopy, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopy, active) == 0x98, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, paramsChanged) == 0x99, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pad0A) == 0x9A, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pad0C) == 0x9C, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, effects) == 0xA0, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, effectParams) == 0xB8, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, effectTextures) == 0xD0, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, effectInputs) == 0xE8, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, effectOutput) == 0x100, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, usesDynamicResolution) == 0x118, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pad89) == 0x119, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pad8A) == 0x11A, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, pad8C) == 0x11C, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, name) == 0x120, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, originalShaderName) == 0x128, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, version) == 0x130, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, minTempRegisters) == 0x134, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, vsConstantNames) == 0x138, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, psConstantNames) == 0x150, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, samplerNames) == 0x168, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, uavNames) == 0x180, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, computeShader) == 0x198, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderCopy layout");
static_assert(offsetof(BSImagespaceShaderCopy, isComputeShader) == 0x1A1, "BSImagespaceShaderCopy layout");
