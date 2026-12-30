// BSImagespaceShaderISSILRawInd -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISSILRawInd.cpp;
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
struct BSImagespaceShaderISSILRawInd;

struct BSImagespaceShaderISSILRawInd_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISSILRawInd* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISSILRawInd* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISSILRawInd* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISSILRawInd* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISSILRawInd* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISSILRawInd* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISSILRawInd* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISSILRawInd* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISSILRawInd* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISSILRawInd* self);
};
static_assert(sizeof(BSImagespaceShaderISSILRawInd_vtbl) == 0x78, "BSImagespaceShaderISSILRawInd vtable");

struct BSImagespaceShaderISSILRawInd : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISSILRawInd();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150abf0

    // flat union member was: const BSImagespaceShaderISSILRawInd_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISSILRawInd* Construct();           // sub_141501090
    SKD_METHOD BSImagespaceShaderISSILRawInd* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit0 tested as free request) */);       // sub_141509050
};

static_assert(sizeof(BSImagespaceShaderISSILRawInd) == 0x1A8, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, _refCount) == 0x08, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, unk0C) == 0x0C, "BSImagespaceShaderISSILRawInd layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISSILRawInd, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSILRawInd, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, shaderType) == 0x20, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, vertexShaders) == 0x28, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pixelShaders) == 0x58, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, fxpFilename) == 0x88, "BSImagespaceShaderISSILRawInd layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISSILRawInd, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISSILRawInd, active) == 0x98, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, paramsChanged) == 0x99, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pad0A) == 0x9A, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pad0C) == 0x9C, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, effects) == 0xA0, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, effectParams) == 0xB8, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, effectTextures) == 0xD0, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, effectInputs) == 0xE8, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, effectOutput) == 0x100, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, usesDynamicResolution) == 0x118, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pad89) == 0x119, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pad8A) == 0x11A, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, pad8C) == 0x11C, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, name) == 0x120, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, originalShaderName) == 0x128, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, version) == 0x130, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, minTempRegisters) == 0x134, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, vsConstantNames) == 0x138, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, psConstantNames) == 0x150, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, samplerNames) == 0x168, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, uavNames) == 0x180, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, computeShader) == 0x198, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISSILRawInd layout");
static_assert(offsetof(BSImagespaceShaderISSILRawInd, isComputeShader) == 0x1A1, "BSImagespaceShaderISSILRawInd layout");
