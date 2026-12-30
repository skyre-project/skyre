// BSImagespaceShaderHDRDownSample4LumClamp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderHDRDownSample4LumClamp.cpp;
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
struct BSImagespaceShaderHDRDownSample4LumClamp;

struct BSImagespaceShaderHDRDownSample4LumClamp_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderHDRDownSample4LumClamp* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderHDRDownSample4LumClamp* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderHDRDownSample4LumClamp* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderHDRDownSample4LumClamp* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderHDRDownSample4LumClamp* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderHDRDownSample4LumClamp* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderHDRDownSample4LumClamp* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderHDRDownSample4LumClamp* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderHDRDownSample4LumClamp* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderHDRDownSample4LumClamp* self);
};
static_assert(sizeof(BSImagespaceShaderHDRDownSample4LumClamp_vtbl) == 0x78, "BSImagespaceShaderHDRDownSample4LumClamp vtable");

struct BSImagespaceShaderHDRDownSample4LumClamp : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderHDRDownSample4LumClamp(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a370

    // flat union member was: const BSImagespaceShaderHDRDownSample4LumClamp_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderHDRDownSample4LumClamp* Construct();                     // sub_1414fb2b0
    SKD_METHOD BSImagespaceShaderHDRDownSample4LumClamp* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);                 // sub_141508590
};

static_assert(sizeof(BSImagespaceShaderHDRDownSample4LumClamp) == 0x1A8, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, _refCount) == 0x08, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, unk0C) == 0x0C, "BSImagespaceShaderHDRDownSample4LumClamp layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderHDRDownSample4LumClamp, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, shaderType) == 0x20, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, vertexShaders) == 0x28, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pixelShaders) == 0x58, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, fxpFilename) == 0x88, "BSImagespaceShaderHDRDownSample4LumClamp layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderHDRDownSample4LumClamp, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, active) == 0x98, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, paramsChanged) == 0x99, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pad0A) == 0x9A, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pad0C) == 0x9C, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, effects) == 0xA0, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, effectParams) == 0xB8, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, effectTextures) == 0xD0, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, effectInputs) == 0xE8, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, effectOutput) == 0x100, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, usesDynamicResolution) == 0x118, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pad89) == 0x119, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pad8A) == 0x11A, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, pad8C) == 0x11C, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, name) == 0x120, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, originalShaderName) == 0x128, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, version) == 0x130, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, minTempRegisters) == 0x134, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, vsConstantNames) == 0x138, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, psConstantNames) == 0x150, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, samplerNames) == 0x168, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, uavNames) == 0x180, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, computeShader) == 0x198, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderHDRDownSample4LumClamp layout");
static_assert(offsetof(BSImagespaceShaderHDRDownSample4LumClamp, isComputeShader) == 0x1A1, "BSImagespaceShaderHDRDownSample4LumClamp layout");
