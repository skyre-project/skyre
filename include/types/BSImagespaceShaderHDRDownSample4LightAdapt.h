// BSImagespaceShaderHDRDownSample4LightAdapt -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample4LightAdapt.cpp;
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
struct BSImagespaceShaderHDRDownSample4LightAdapt;

struct BSImagespaceShaderHDRDownSample4LightAdapt_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample4LightAdapt* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample4LightAdapt* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample4LightAdapt* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample4LightAdapt* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample4LightAdapt* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample4LightAdapt* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample4LightAdapt* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample4LightAdapt* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample4LightAdapt* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample4LightAdapt* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample4LightAdapt_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample4LightAdapt vtable");

struct BSImagespaceShaderHDRDownSample4LightAdapt : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample4LightAdapt(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a330

    // flat union member was: const BSImagespaceShaderHDRDownSample4LightAdapt_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample4LightAdapt* Construct();                     // sub_1414faf90
    SKD_METHOD BSImagespaceShaderHDRDownSample4LightAdapt* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508550
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample4LightAdapt) == 0x1A8, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, active) == 0x98, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, effects) == 0xA0, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pad89) == 0x119, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, name) == 0x120, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, version) == 0x130, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LightAdapt, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample4LightAdapt layout");
