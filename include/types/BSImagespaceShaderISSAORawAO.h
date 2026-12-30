// BSImagespaceShaderISSAORawAO -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAORawAO.cpp;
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
struct BSImagespaceShaderISSAORawAO;

struct BSImagespaceShaderISSAORawAO_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAORawAO* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAORawAO* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAORawAO* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAORawAO* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAORawAO* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAORawAO* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAORawAO* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAORawAO* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAORawAO* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAORawAO* self);
};
static_assert(sizeof(BSImagespaceShaderISSAORawAO_vtbl) == 0x78, "BSImagespaceShaderISSAORawAO vtable");

struct BSImagespaceShaderISSAORawAO : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAORawAO();     // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ab60

    // flat union member was: const BSImagespaceShaderISSAORawAO_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAORawAO* Construct();           // sub_1415007f0
    SKD_METHOD BSImagespaceShaderISSAORawAO* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508f50
};

static_assert(sizeof(BSImagespaceShaderISSAORawAO) == 0x1A8, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, _refCount) == 0x08, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, unk0C) == 0x0C, "BSImagespaceShaderISSAORawAO layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAORawAO, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAO, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, shaderType) == 0x20, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, vertexShaders) == 0x28, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pixelShaders) == 0x58, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, fxpFilename) == 0x88, "BSImagespaceShaderISSAORawAO layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAORawAO, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAO, active) == 0x98, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, paramsChanged) == 0x99, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pad0A) == 0x9A, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pad0C) == 0x9C, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, effects) == 0xA0, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, effectParams) == 0xB8, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, effectTextures) == 0xD0, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, effectInputs) == 0xE8, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, effectOutput) == 0x100, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pad89) == 0x119, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pad8A) == 0x11A, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, pad8C) == 0x11C, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, name) == 0x120, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, originalShaderName) == 0x128, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, version) == 0x130, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, minTempRegisters) == 0x134, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, vsConstantNames) == 0x138, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, psConstantNames) == 0x150, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, samplerNames) == 0x168, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, uavNames) == 0x180, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, computeShader) == 0x198, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAORawAO layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAO, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAORawAO layout");
