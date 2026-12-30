// BSImagespaceShaderISSAOCompositeSAOFog -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAOCompositeSAOFog.cpp;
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
struct BSImagespaceShaderISSAOCompositeSAOFog;

struct BSImagespaceShaderISSAOCompositeSAOFog_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAOCompositeSAOFog* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAOCompositeSAOFog* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAOCompositeSAOFog* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAOCompositeSAOFog* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAOCompositeSAOFog* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAOCompositeSAOFog* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAOCompositeSAOFog* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAOCompositeSAOFog* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAOCompositeSAOFog* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAOCompositeSAOFog* self);
};
static_assert(sizeof(BSImagespaceShaderISSAOCompositeSAOFog_vtbl) == 0x78, "BSImagespaceShaderISSAOCompositeSAOFog vtable");

struct BSImagespaceShaderISSAOCompositeSAOFog : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAOCompositeSAOFog(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150ab20

    // flat union member was: const BSImagespaceShaderISSAOCompositeSAOFog_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAOCompositeSAOFog* Ctor(); // sub_141500320
    SKD_METHOD BSImagespaceShaderISSAOCompositeSAOFog* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508f10
    SKD_METHOD const char** GetShaderMacros_14150ab20(const char** out /* src: GUESS (medium) */); // sub_14150ab20
};

static_assert(sizeof(BSImagespaceShaderISSAOCompositeSAOFog) == 0x1A8, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, _refCount) == 0x08, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, unk0C) == 0x0C, "BSImagespaceShaderISSAOCompositeSAOFog layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAOCompositeSAOFog, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, shaderType) == 0x20, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, vertexShaders) == 0x28, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pixelShaders) == 0x58, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, fxpFilename) == 0x88, "BSImagespaceShaderISSAOCompositeSAOFog layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAOCompositeSAOFog, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, active) == 0x98, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, paramsChanged) == 0x99, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pad0A) == 0x9A, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pad0C) == 0x9C, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, effects) == 0xA0, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, effectParams) == 0xB8, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, effectTextures) == 0xD0, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, effectInputs) == 0xE8, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, effectOutput) == 0x100, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pad89) == 0x119, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pad8A) == 0x11A, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, pad8C) == 0x11C, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, name) == 0x120, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, originalShaderName) == 0x128, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, version) == 0x130, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, minTempRegisters) == 0x134, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, vsConstantNames) == 0x138, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, psConstantNames) == 0x150, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, samplerNames) == 0x168, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, uavNames) == 0x180, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, computeShader) == 0x198, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAOCompositeSAOFog layout");
static_assert(offsetof(BSImagespaceShaderISSAOCompositeSAOFog, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAOCompositeSAOFog layout");
