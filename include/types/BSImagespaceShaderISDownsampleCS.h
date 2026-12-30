// BSImagespaceShaderISDownsampleCS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDownsampleCS.cpp;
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
struct BSImagespaceShaderISDownsampleCS;

struct BSImagespaceShaderISDownsampleCS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDownsampleCS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDownsampleCS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDownsampleCS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDownsampleCS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDownsampleCS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDownsampleCS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDownsampleCS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDownsampleCS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDownsampleCS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDownsampleCS* self);
};
static_assert(sizeof(BSImagespaceShaderISDownsampleCS_vtbl) == 0x78, "BSImagespaceShaderISDownsampleCS vtable");

struct BSImagespaceShaderISDownsampleCS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDownsampleCS(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a6f0

    // flat union member was: const BSImagespaceShaderISDownsampleCS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDownsampleCS* Construct();                     // sub_1414fd210
    SKD_METHOD BSImagespaceShaderISDownsampleCS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508990
};

static_assert(sizeof(BSImagespaceShaderISDownsampleCS) == 0x1A8, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, _refCount) == 0x08, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, unk0C) == 0x0C, "BSImagespaceShaderISDownsampleCS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDownsampleCS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, shaderType) == 0x20, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, vertexShaders) == 0x28, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pixelShaders) == 0x58, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, fxpFilename) == 0x88, "BSImagespaceShaderISDownsampleCS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDownsampleCS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, active) == 0x98, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, paramsChanged) == 0x99, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pad0A) == 0x9A, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pad0C) == 0x9C, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, effects) == 0xA0, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, effectParams) == 0xB8, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, effectTextures) == 0xD0, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, effectInputs) == 0xE8, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, effectOutput) == 0x100, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pad89) == 0x119, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pad8A) == 0x11A, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, pad8C) == 0x11C, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, name) == 0x120, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, originalShaderName) == 0x128, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, version) == 0x130, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, minTempRegisters) == 0x134, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, vsConstantNames) == 0x138, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, psConstantNames) == 0x150, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, samplerNames) == 0x168, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, uavNames) == 0x180, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, computeShader) == 0x198, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDownsampleCS layout");
static_assert(offsetof(BSImagespaceShaderISDownsampleCS, isComputeShader) == 0x1A1, "BSImagespaceShaderISDownsampleCS layout");
