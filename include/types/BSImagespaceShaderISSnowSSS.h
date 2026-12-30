// BSImagespaceShaderISSnowSSS -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSnowSSS.cpp;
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
struct BSImagespaceShaderISSnowSSS;

struct BSImagespaceShaderISSnowSSS_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSnowSSS* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSnowSSS* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSnowSSS* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSnowSSS* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSnowSSS* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSnowSSS* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSnowSSS* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSnowSSS* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSnowSSS* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSnowSSS* self);
};
static_assert(sizeof(BSImagespaceShaderISSnowSSS_vtbl) == 0x78, "BSImagespaceShaderISSnowSSS vtable");

struct BSImagespaceShaderISSnowSSS : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSnowSSS();      // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ac10

    // flat union member was: const BSImagespaceShaderISSnowSSS_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSnowSSS* Construct();           // sub_141501530
    SKD_METHOD BSImagespaceShaderISSnowSSS* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415090d0
};

static_assert(sizeof(BSImagespaceShaderISSnowSSS) == 0x1A8, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, _refCount) == 0x08, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, unk0C) == 0x0C, "BSImagespaceShaderISSnowSSS layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSnowSSS, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSnowSSS, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, shaderType) == 0x20, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, vertexShaders) == 0x28, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pixelShaders) == 0x58, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, fxpFilename) == 0x88, "BSImagespaceShaderISSnowSSS layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSnowSSS, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSnowSSS, active) == 0x98, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, paramsChanged) == 0x99, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pad0A) == 0x9A, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pad0C) == 0x9C, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, effects) == 0xA0, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, effectParams) == 0xB8, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, effectTextures) == 0xD0, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, effectInputs) == 0xE8, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, effectOutput) == 0x100, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pad89) == 0x119, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pad8A) == 0x11A, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, pad8C) == 0x11C, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, name) == 0x120, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, originalShaderName) == 0x128, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, version) == 0x130, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, minTempRegisters) == 0x134, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, vsConstantNames) == 0x138, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, psConstantNames) == 0x150, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, samplerNames) == 0x168, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, uavNames) == 0x180, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, computeShader) == 0x198, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSnowSSS layout");
static_assert(offsetof(BSImagespaceShaderISSnowSSS, isComputeShader) == 0x1A1, "BSImagespaceShaderISSnowSSS layout");
