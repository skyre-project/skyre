// BSImagespaceShaderISDownsampleIgnoreBrightest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDownsampleIgnoreBrightest.cpp;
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
struct BSImagespaceShaderISDownsampleIgnoreBrightest;

struct BSImagespaceShaderISDownsampleIgnoreBrightest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDownsampleIgnoreBrightest* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDownsampleIgnoreBrightest* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDownsampleIgnoreBrightest* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDownsampleIgnoreBrightest* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDownsampleIgnoreBrightest* self);
};
static_assert(sizeof(BSImagespaceShaderISDownsampleIgnoreBrightest_vtbl) == 0x78, "BSImagespaceShaderISDownsampleIgnoreBrightest vtable");

struct BSImagespaceShaderISDownsampleIgnoreBrightest : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDownsampleIgnoreBrightest(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a730

    // flat union member was: const BSImagespaceShaderISDownsampleIgnoreBrightest_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDownsampleIgnoreBrightest* Construct(); // sub_1414fd530
    SKD_METHOD BSImagespaceShaderISDownsampleIgnoreBrightest* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1415089d0
};

static_assert(sizeof(BSImagespaceShaderISDownsampleIgnoreBrightest) == 0x1A8, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, _refCount) == 0x08, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, unk0C) == 0x0C, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, shaderType) == 0x20, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, vertexShaders) == 0x28, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pixelShaders) == 0x58, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, fxpFilename) == 0x88, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, active) == 0x98, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, paramsChanged) == 0x99, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pad0A) == 0x9A, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pad0C) == 0x9C, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, effects) == 0xA0, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, effectParams) == 0xB8, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, effectTextures) == 0xD0, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, effectInputs) == 0xE8, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, effectOutput) == 0x100, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pad89) == 0x119, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pad8A) == 0x11A, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, pad8C) == 0x11C, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, name) == 0x120, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, originalShaderName) == 0x128, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, version) == 0x130, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, minTempRegisters) == 0x134, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, vsConstantNames) == 0x138, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, psConstantNames) == 0x150, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, samplerNames) == 0x168, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, uavNames) == 0x180, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, computeShader) == 0x198, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleIgnoreBrightest, isComputeShader) == 0x1A1, "BSImagespaceShaderISDownsampleIgnoreBrightest layout");
