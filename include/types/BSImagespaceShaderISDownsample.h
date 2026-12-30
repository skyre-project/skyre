// BSImagespaceShaderISDownsample -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDownsample.cpp;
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
struct BSImagespaceShaderISDownsample;

struct BSImagespaceShaderISDownsample_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDownsample* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDownsample* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDownsample* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDownsample* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDownsample* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDownsample* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDownsample* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDownsample* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDownsample* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDownsample* self);
};
static_assert(sizeof(BSImagespaceShaderISDownsample_vtbl) == 0x78, "BSImagespaceShaderISDownsample vtable");

struct BSImagespaceShaderISDownsample : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDownsample();   // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a6b0

    // flat union member was: const BSImagespaceShaderISDownsample_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDownsample* Construct();                     // sub_1414fcf90
    SKD_METHOD BSImagespaceShaderISDownsample* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508950
    SKD_METHOD void* GetShaderMacros_14150a6b0(void** out /* src: GUESS (medium) */); // sub_14150a6b0
};

static_assert(sizeof(BSImagespaceShaderISDownsample) == 0x1A8, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, _refCount) == 0x08, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, unk0C) == 0x0C, "BSImagespaceShaderISDownsample layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDownsample, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsample, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, shaderType) == 0x20, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, vertexShaders) == 0x28, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pixelShaders) == 0x58, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, fxpFilename) == 0x88, "BSImagespaceShaderISDownsample layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDownsample, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsample, active) == 0x98, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, paramsChanged) == 0x99, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pad0A) == 0x9A, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pad0C) == 0x9C, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, effects) == 0xA0, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, effectParams) == 0xB8, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, effectTextures) == 0xD0, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, effectInputs) == 0xE8, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, effectOutput) == 0x100, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pad89) == 0x119, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pad8A) == 0x11A, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, pad8C) == 0x11C, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, name) == 0x120, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, originalShaderName) == 0x128, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, version) == 0x130, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, minTempRegisters) == 0x134, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, vsConstantNames) == 0x138, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, psConstantNames) == 0x150, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, samplerNames) == 0x168, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, uavNames) == 0x180, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, computeShader) == 0x198, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDownsample layout");
static_assert(offsetof(BSImagespaceShaderISDownsample, isComputeShader) == 0x1A1, "BSImagespaceShaderISDownsample layout");
