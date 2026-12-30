// BSImagespaceShaderISSILComposite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSILComposite.cpp;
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
struct BSImagespaceShaderISSILComposite;

struct BSImagespaceShaderISSILComposite_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSILComposite* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSILComposite* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSILComposite* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSILComposite* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSILComposite* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSILComposite* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSILComposite* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSILComposite* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSILComposite* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSILComposite* self);
};
static_assert(sizeof(BSImagespaceShaderISSILComposite_vtbl) == 0x78, "BSImagespaceShaderISSILComposite vtable");

struct BSImagespaceShaderISSILComposite : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSILComposite(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150abe0

    // flat union member was: const BSImagespaceShaderISSILComposite_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSILComposite* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141509010
};

static_assert(sizeof(BSImagespaceShaderISSILComposite) == 0x1A8, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, _refCount) == 0x08, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, unk0C) == 0x0C, "BSImagespaceShaderISSILComposite layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSILComposite, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSILComposite, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, shaderType) == 0x20, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, vertexShaders) == 0x28, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pixelShaders) == 0x58, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, fxpFilename) == 0x88, "BSImagespaceShaderISSILComposite layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSILComposite, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSILComposite, active) == 0x98, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, paramsChanged) == 0x99, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pad0A) == 0x9A, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pad0C) == 0x9C, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, effects) == 0xA0, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, effectParams) == 0xB8, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, effectTextures) == 0xD0, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, effectInputs) == 0xE8, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, effectOutput) == 0x100, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pad89) == 0x119, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pad8A) == 0x11A, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, pad8C) == 0x11C, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, name) == 0x120, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, originalShaderName) == 0x128, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, version) == 0x130, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, minTempRegisters) == 0x134, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, vsConstantNames) == 0x138, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, psConstantNames) == 0x150, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, samplerNames) == 0x168, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, uavNames) == 0x180, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, computeShader) == 0x198, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSILComposite layout");
static_assert(offsetof(BSImagespaceShaderISSILComposite, isComputeShader) == 0x1A1, "BSImagespaceShaderISSILComposite layout");
