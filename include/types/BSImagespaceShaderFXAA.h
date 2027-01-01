// BSImagespaceShaderFXAA -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderFXAA.cpp;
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
struct BSImagespaceShaderFXAA;

struct BSTriShape;  // classhdr: method type
struct BSImagespaceShaderFXAA_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderFXAA* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderFXAA* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderFXAA* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderFXAA* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderFXAA* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderFXAA* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderFXAA* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderFXAA* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderFXAA* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderFXAA* self);
};
static_assert(sizeof(BSImagespaceShaderFXAA_vtbl) == 0x78, "BSImagespaceShaderFXAA vtable");

struct BSImagespaceShaderFXAA : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderFXAA();           // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a1b0

    // flat union member was: const BSImagespaceShaderFXAA_vtbl* vtbl;      // classhdr: vtable access

    uint8_t shaderParam[128];                 // 1A8  std::uint8_t [0x80]  // src: GUESS (confidence: medium) (ImageSpaceShaderParam constructed and destroyed in place)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSImagespaceShaderFXAA* Construct();           // sub_1414f9440
    SKD_METHOD BSImagespaceShaderFXAA* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141508380
    SKD_METHOD long long Render(BSTriShape* param /* src: GUESS (low) */);           // sub_14150b5b0
};

static_assert(sizeof(BSImagespaceShaderFXAA) == 0x228, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, _refCount) == 0x08, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, unk0C) == 0x0C, "BSImagespaceShaderFXAA layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderFXAA, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderFXAA, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, shaderType) == 0x20, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, vertexShaders) == 0x28, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pixelShaders) == 0x58, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, fxpFilename) == 0x88, "BSImagespaceShaderFXAA layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderFXAA, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderFXAA, active) == 0x98, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, paramsChanged) == 0x99, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pad0A) == 0x9A, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pad0C) == 0x9C, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, effects) == 0xA0, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, effectParams) == 0xB8, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, effectTextures) == 0xD0, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, effectInputs) == 0xE8, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, effectOutput) == 0x100, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, usesDynamicResolution) == 0x118, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pad89) == 0x119, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pad8A) == 0x11A, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, pad8C) == 0x11C, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, name) == 0x120, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, originalShaderName) == 0x128, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, version) == 0x130, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, minTempRegisters) == 0x134, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, vsConstantNames) == 0x138, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, psConstantNames) == 0x150, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, samplerNames) == 0x168, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, uavNames) == 0x180, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, computeShader) == 0x198, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, isComputeShader) == 0x1A1, "BSImagespaceShaderFXAA layout");
static_assert(offsetof(BSImagespaceShaderFXAA, shaderParam) == 0x1A8, "BSImagespaceShaderFXAA layout");
