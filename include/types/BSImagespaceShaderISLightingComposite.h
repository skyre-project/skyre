// BSImagespaceShaderISLightingComposite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISLightingComposite.cpp;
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
struct BSImagespaceShaderISLightingComposite;

struct BSImagespaceShaderISLightingComposite_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISLightingComposite* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISLightingComposite* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISLightingComposite* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISLightingComposite* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISLightingComposite* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISLightingComposite* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISLightingComposite* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISLightingComposite* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISLightingComposite* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISLightingComposite* self);
};
static_assert(sizeof(BSImagespaceShaderISLightingComposite_vtbl) == 0x78, "BSImagespaceShaderISLightingComposite vtable");

struct BSImagespaceShaderISLightingComposite : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISLightingComposite(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a7b0

    // flat union member was: const BSImagespaceShaderISLightingComposite_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISLightingComposite* Construct();           // sub_1414fdfb0
    SKD_METHOD BSImagespaceShaderISLightingComposite* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508ad0
};

static_assert(sizeof(BSImagespaceShaderISLightingComposite) == 0x1A8, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, _refCount) == 0x08, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, unk0C) == 0x0C, "BSImagespaceShaderISLightingComposite layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISLightingComposite, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingComposite, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, shaderType) == 0x20, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, vertexShaders) == 0x28, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pixelShaders) == 0x58, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, fxpFilename) == 0x88, "BSImagespaceShaderISLightingComposite layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISLightingComposite, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISLightingComposite, active) == 0x98, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, paramsChanged) == 0x99, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pad0A) == 0x9A, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pad0C) == 0x9C, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, effects) == 0xA0, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, effectParams) == 0xB8, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, effectTextures) == 0xD0, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, effectInputs) == 0xE8, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, effectOutput) == 0x100, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, usesDynamicResolution) == 0x118, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pad89) == 0x119, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pad8A) == 0x11A, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, pad8C) == 0x11C, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, name) == 0x120, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, originalShaderName) == 0x128, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, version) == 0x130, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, minTempRegisters) == 0x134, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, vsConstantNames) == 0x138, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, psConstantNames) == 0x150, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, samplerNames) == 0x168, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, uavNames) == 0x180, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, computeShader) == 0x198, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISLightingComposite layout");
static_assert(offsetof(BSImagespaceShaderISLightingComposite, isComputeShader) == 0x1A1, "BSImagespaceShaderISLightingComposite layout");
