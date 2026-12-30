// BSImagespaceShaderISBasicCopy -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISBasicCopy.cpp;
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
struct BSImagespaceShaderISBasicCopy;

struct BSImagespaceShaderISBasicCopy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISBasicCopy* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISBasicCopy* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISBasicCopy* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISBasicCopy* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISBasicCopy* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISBasicCopy* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISBasicCopy* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISBasicCopy* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISBasicCopy* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISBasicCopy* self);
};
static_assert(sizeof(BSImagespaceShaderISBasicCopy_vtbl) == 0x78, "BSImagespaceShaderISBasicCopy vtable");

struct BSImagespaceShaderISBasicCopy : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISBasicCopy();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a480

    // flat union member was: const BSImagespaceShaderISBasicCopy_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISBasicCopy* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415086d0
};

static_assert(sizeof(BSImagespaceShaderISBasicCopy) == 0x1A8, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, _refCount) == 0x08, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, unk0C) == 0x0C, "BSImagespaceShaderISBasicCopy layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISBasicCopy, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISBasicCopy, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, shaderType) == 0x20, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, vertexShaders) == 0x28, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pixelShaders) == 0x58, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, fxpFilename) == 0x88, "BSImagespaceShaderISBasicCopy layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISBasicCopy, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISBasicCopy, active) == 0x98, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, paramsChanged) == 0x99, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pad0A) == 0x9A, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pad0C) == 0x9C, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, effects) == 0xA0, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, effectParams) == 0xB8, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, effectTextures) == 0xD0, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, effectInputs) == 0xE8, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, effectOutput) == 0x100, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, usesDynamicResolution) == 0x118, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pad89) == 0x119, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pad8A) == 0x11A, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, pad8C) == 0x11C, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, name) == 0x120, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, originalShaderName) == 0x128, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, version) == 0x130, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, minTempRegisters) == 0x134, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, vsConstantNames) == 0x138, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, psConstantNames) == 0x150, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, samplerNames) == 0x168, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, uavNames) == 0x180, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, computeShader) == 0x198, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISBasicCopy layout");
static_assert(offsetof(BSImagespaceShaderISBasicCopy, isComputeShader) == 0x1A1, "BSImagespaceShaderISBasicCopy layout");
