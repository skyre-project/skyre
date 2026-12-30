// BSImagespaceShaderISUnderwaterMask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISUnderwaterMask.cpp;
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
struct BSImagespaceShaderISUnderwaterMask;

struct BSImagespaceShaderISUnderwaterMask_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISUnderwaterMask* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISUnderwaterMask* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISUnderwaterMask* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISUnderwaterMask* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISUnderwaterMask* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISUnderwaterMask* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISUnderwaterMask* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISUnderwaterMask* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISUnderwaterMask* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISUnderwaterMask* self);
};
static_assert(sizeof(BSImagespaceShaderISUnderwaterMask_vtbl) == 0x78, "BSImagespaceShaderISUnderwaterMask vtable");

struct BSImagespaceShaderISUnderwaterMask : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISUnderwaterMask(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac90

    // flat union member was: const BSImagespaceShaderISUnderwaterMask_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISUnderwaterMask* DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */);       // sub_1415091d0
};

static_assert(sizeof(BSImagespaceShaderISUnderwaterMask) == 0x1A8, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, _refCount) == 0x08, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, unk0C) == 0x0C, "BSImagespaceShaderISUnderwaterMask layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISUnderwaterMask, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, shaderType) == 0x20, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, vertexShaders) == 0x28, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pixelShaders) == 0x58, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, fxpFilename) == 0x88, "BSImagespaceShaderISUnderwaterMask layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISUnderwaterMask, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, active) == 0x98, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, paramsChanged) == 0x99, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pad0A) == 0x9A, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pad0C) == 0x9C, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, effects) == 0xA0, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, effectParams) == 0xB8, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, effectTextures) == 0xD0, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, effectInputs) == 0xE8, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, effectOutput) == 0x100, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, usesDynamicResolution) == 0x118, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pad89) == 0x119, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pad8A) == 0x11A, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, pad8C) == 0x11C, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, name) == 0x120, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, originalShaderName) == 0x128, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, version) == 0x130, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, minTempRegisters) == 0x134, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, vsConstantNames) == 0x138, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, psConstantNames) == 0x150, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, samplerNames) == 0x168, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, uavNames) == 0x180, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, computeShader) == 0x198, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISUnderwaterMask layout");
static_assert(offsetof(BSImagespaceShaderISUnderwaterMask, isComputeShader) == 0x1A1, "BSImagespaceShaderISUnderwaterMask layout");
