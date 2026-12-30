// BSImagespaceShaderISSAOCompositeSAO -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOCompositeSAO.cpp;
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
struct BSImagespaceShaderISSAOCompositeSAO;

struct BSImagespaceShaderISSAOCompositeSAO_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOCompositeSAO* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOCompositeSAO* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOCompositeSAO* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOCompositeSAO* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOCompositeSAO* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOCompositeSAO* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOCompositeSAO* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOCompositeSAO* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOCompositeSAO* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOCompositeSAO* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOCompositeSAO_vtbl) == 0x78, "BSImagespaceShaderISSAOCompositeSAO vtable");

struct BSImagespaceShaderISSAOCompositeSAO : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOCompositeSAO(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aaf0

    // flat union member was: const BSImagespaceShaderISSAOCompositeSAO_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOCompositeSAO* Construct();           // sub_1414ffe50
    SKD_METHOD BSImagespaceShaderISSAOCompositeSAO* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508ed0
};

static_assert(sizeof(BSImagespaceShaderISSAOCompositeSAO) == 0x1A8, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, _refCount) == 0x08, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, unk0C) == 0x0C, "BSImagespaceShaderISSAOCompositeSAO layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOCompositeSAO, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, shaderType) == 0x20, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, vertexShaders) == 0x28, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pixelShaders) == 0x58, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, fxpFilename) == 0x88, "BSImagespaceShaderISSAOCompositeSAO layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOCompositeSAO, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, active) == 0x98, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, paramsChanged) == 0x99, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pad0A) == 0x9A, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pad0C) == 0x9C, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, effects) == 0xA0, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, effectParams) == 0xB8, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, effectTextures) == 0xD0, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, effectInputs) == 0xE8, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, effectOutput) == 0x100, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pad89) == 0x119, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pad8A) == 0x11A, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, pad8C) == 0x11C, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, name) == 0x120, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, originalShaderName) == 0x128, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, version) == 0x130, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, psConstantNames) == 0x150, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, samplerNames) == 0x168, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, uavNames) == 0x180, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, computeShader) == 0x198, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOCompositeSAO layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAO, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOCompositeSAO layout");
