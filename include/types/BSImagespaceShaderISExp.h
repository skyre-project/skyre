// BSImagespaceShaderISExp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISExp.cpp;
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
struct BSImagespaceShaderISExp;

struct BSImagespaceShaderISExp_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISExp* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISExp* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISExp* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISExp* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISExp* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISExp* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISExp* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISExp* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISExp* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISExp* self);
};
static_assert(sizeof(BSImagespaceShaderISExp_vtbl) == 0x78, "BSImagespaceShaderISExp vtable");

struct BSImagespaceShaderISExp : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISExp();          // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a790

    // flat union member was: const BSImagespaceShaderISExp_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISExp* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_141508a50
};

static_assert(sizeof(BSImagespaceShaderISExp) == 0x1A8, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, _refCount) == 0x08, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, unk0C) == 0x0C, "BSImagespaceShaderISExp layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISExp, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISExp, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, shaderType) == 0x20, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, vertexShaders) == 0x28, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pixelShaders) == 0x58, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, fxpFilename) == 0x88, "BSImagespaceShaderISExp layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISExp, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISExp, active) == 0x98, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, paramsChanged) == 0x99, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pad0A) == 0x9A, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pad0C) == 0x9C, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, effects) == 0xA0, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, effectParams) == 0xB8, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, effectTextures) == 0xD0, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, effectInputs) == 0xE8, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, effectOutput) == 0x100, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, usesDynamicResolution) == 0x118, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pad89) == 0x119, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pad8A) == 0x11A, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, pad8C) == 0x11C, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, name) == 0x120, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, originalShaderName) == 0x128, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, version) == 0x130, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, minTempRegisters) == 0x134, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, vsConstantNames) == 0x138, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, psConstantNames) == 0x150, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, samplerNames) == 0x168, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, uavNames) == 0x180, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, computeShader) == 0x198, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISExp layout");
static_assert(offsetof(BSImagespaceShaderISExp, isComputeShader) == 0x1A1, "BSImagespaceShaderISExp layout");
