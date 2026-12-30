// BSImagespaceShaderGreyScale -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderGreyScale.cpp;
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
struct BSImagespaceShaderGreyScale;

struct BSImagespaceShaderGreyScale_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderGreyScale* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderGreyScale* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderGreyScale* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderGreyScale* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderGreyScale* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderGreyScale* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderGreyScale* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderGreyScale* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderGreyScale* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderGreyScale* self);
};
static_assert(sizeof(BSImagespaceShaderGreyScale_vtbl) == 0x78, "BSImagespaceShaderGreyScale vtable");

struct BSImagespaceShaderGreyScale : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderGreyScale();      // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a1c0

    // flat union member was: const BSImagespaceShaderGreyScale_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderGreyScale* DeletingDtor(unsigned int flags);       // sub_1415083d0
};

static_assert(sizeof(BSImagespaceShaderGreyScale) == 0x1A8, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, _refCount) == 0x08, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, unk0C) == 0x0C, "BSImagespaceShaderGreyScale layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderGreyScale, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderGreyScale, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, shaderType) == 0x20, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, vertexShaders) == 0x28, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pixelShaders) == 0x58, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, fxpFilename) == 0x88, "BSImagespaceShaderGreyScale layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderGreyScale, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderGreyScale, active) == 0x98, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, paramsChanged) == 0x99, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pad0A) == 0x9A, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pad0C) == 0x9C, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, effects) == 0xA0, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, effectParams) == 0xB8, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, effectTextures) == 0xD0, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, effectInputs) == 0xE8, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, effectOutput) == 0x100, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, usesDynamicResolution) == 0x118, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pad89) == 0x119, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pad8A) == 0x11A, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, pad8C) == 0x11C, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, name) == 0x120, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, originalShaderName) == 0x128, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, version) == 0x130, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, minTempRegisters) == 0x134, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, vsConstantNames) == 0x138, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, psConstantNames) == 0x150, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, samplerNames) == 0x168, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, uavNames) == 0x180, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, computeShader) == 0x198, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderGreyScale layout");
static_assert(offsetof(BSImagespaceShaderGreyScale, isComputeShader) == 0x1A1, "BSImagespaceShaderGreyScale layout");
