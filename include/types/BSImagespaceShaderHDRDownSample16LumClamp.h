// BSImagespaceShaderHDRDownSample16LumClamp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample16LumClamp.cpp;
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
struct BSImagespaceShaderHDRDownSample16LumClamp;

struct BSImagespaceShaderHDRDownSample16LumClamp_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample16LumClamp* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample16LumClamp* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample16LumClamp* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample16LumClamp* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample16LumClamp* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample16LumClamp* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample16LumClamp* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample16LumClamp* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample16LumClamp* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample16LumClamp* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample16LumClamp_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample16LumClamp vtable");

struct BSImagespaceShaderHDRDownSample16LumClamp : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample16LumClamp(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a2b0

    // flat union member was: const BSImagespaceShaderHDRDownSample16LumClamp_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample16LumClamp* Construct();                     // sub_1414fa7d0
    SKD_METHOD BSImagespaceShaderHDRDownSample16LumClamp* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_1415084d0
    SKD_METHOD void** GetShaderMacros_14150a2b0(void** macroTable /* src: GUESS (high) */); // sub_14150a2b0
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample16LumClamp) == 0x1A8, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample16LumClamp layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample16LumClamp, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample16LumClamp layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample16LumClamp, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, active) == 0x98, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, effects) == 0xA0, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pad89) == 0x119, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, name) == 0x120, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, version) == 0x130, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample16LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LumClamp, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample16LumClamp layout");
