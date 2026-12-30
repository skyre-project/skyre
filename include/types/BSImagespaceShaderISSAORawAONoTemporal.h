// BSImagespaceShaderISSAORawAONoTemporal -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSAORawAONoTemporal.cpp;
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
struct BSImagespaceShaderISSAORawAONoTemporal;

struct BSImagespaceShaderISSAORawAONoTemporal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSAORawAONoTemporal* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSAORawAONoTemporal* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSAORawAONoTemporal* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSAORawAONoTemporal* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSAORawAONoTemporal* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSAORawAONoTemporal* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSAORawAONoTemporal* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSAORawAONoTemporal* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSAORawAONoTemporal* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSAORawAONoTemporal* self);
};
static_assert(sizeof(BSImagespaceShaderISSAORawAONoTemporal_vtbl) == 0x78, "BSImagespaceShaderISSAORawAONoTemporal vtable");

struct BSImagespaceShaderISSAORawAONoTemporal : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSAORawAONoTemporal(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150aba0

    // flat union member was: const BSImagespaceShaderISSAORawAONoTemporal_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSAORawAONoTemporal* ctor(); // sub_141500da0
    SKD_METHOD BSImagespaceShaderISSAORawAONoTemporal* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141508fd0
    SKD_METHOD void** GetShaderMacros_14150aba0(void** out /* src: GUESS (medium) */); // sub_14150aba0
};

static_assert(sizeof(BSImagespaceShaderISSAORawAONoTemporal) == 0x1A8, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, _refCount) == 0x08, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, unk0C) == 0x0C, "BSImagespaceShaderISSAORawAONoTemporal layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSAORawAONoTemporal, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, shaderType) == 0x20, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, vertexShaders) == 0x28, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pixelShaders) == 0x58, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, fxpFilename) == 0x88, "BSImagespaceShaderISSAORawAONoTemporal layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSAORawAONoTemporal, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, active) == 0x98, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, paramsChanged) == 0x99, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pad0A) == 0x9A, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pad0C) == 0x9C, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, effects) == 0xA0, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, effectParams) == 0xB8, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, effectTextures) == 0xD0, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, effectInputs) == 0xE8, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, effectOutput) == 0x100, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pad89) == 0x119, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pad8A) == 0x11A, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, pad8C) == 0x11C, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, name) == 0x120, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, originalShaderName) == 0x128, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, version) == 0x130, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, minTempRegisters) == 0x134, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, vsConstantNames) == 0x138, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, psConstantNames) == 0x150, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, samplerNames) == 0x168, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, uavNames) == 0x180, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, computeShader) == 0x198, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSAORawAONoTemporal layout");
static_assert(offsetof(BSImagespaceShaderISSAORawAONoTemporal, isComputeShader) == 0x1A1, "BSImagespaceShaderISSAORawAONoTemporal layout");
