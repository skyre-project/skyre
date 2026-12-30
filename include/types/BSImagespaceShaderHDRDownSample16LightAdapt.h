// BSImagespaceShaderHDRDownSample16LightAdapt -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample16LightAdapt.cpp;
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
struct BSImagespaceShaderHDRDownSample16LightAdapt;

struct BSImagespaceShaderHDRDownSample16LightAdapt_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample16LightAdapt* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample16LightAdapt* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample16LightAdapt* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample16LightAdapt* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample16LightAdapt* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample16LightAdapt* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample16LightAdapt* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample16LightAdapt* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample16LightAdapt* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample16LightAdapt* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample16LightAdapt_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample16LightAdapt vtable");

struct BSImagespaceShaderHDRDownSample16LightAdapt : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample16LightAdapt(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a220

    // flat union member was: const BSImagespaceShaderHDRDownSample16LightAdapt_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample16LightAdapt* Construct();                     // sub_1414f9d30
    SKD_METHOD BSImagespaceShaderHDRDownSample16LightAdapt* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_141508450
    SKD_METHOD void** GetShaderMacros_14150a220(void** macroTable /* src: GUESS (high) */); // sub_14150a220
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample16LightAdapt) == 0x1A8, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, active) == 0x98, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, effects) == 0xA0, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pad89) == 0x119, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, name) == 0x120, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, version) == 0x130, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample16LightAdapt, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample16LightAdapt layout");
