// BSImagespaceShaderISDisplayDepth -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderISDisplayDepth.cpp;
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
struct BSImagespaceShaderISDisplayDepth;

struct BSImagespaceShaderISDisplayDepth_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderISDisplayDepth* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderISDisplayDepth* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderISDisplayDepth* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderISDisplayDepth* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderISDisplayDepth* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderISDisplayDepth* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderISDisplayDepth* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderISDisplayDepth* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderISDisplayDepth* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderISDisplayDepth* self);
};
static_assert(sizeof(BSImagespaceShaderISDisplayDepth_vtbl) == 0x78, "BSImagespaceShaderISDisplayDepth vtable");

struct BSImagespaceShaderISDisplayDepth : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderISDisplayDepth(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150a680

    // flat union member was: const BSImagespaceShaderISDisplayDepth_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderISDisplayDepth* BSImagespaceShader_1414fcde0(); // sub_1414fcde0
    SKD_METHOD BSImagespaceShaderISDisplayDepth* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141508910
};

static_assert(sizeof(BSImagespaceShaderISDisplayDepth) == 0x1A8, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, _refCount) == 0x08, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, unk0C) == 0x0C, "BSImagespaceShaderISDisplayDepth layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderISDisplayDepth, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, shaderType) == 0x20, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, vertexShaders) == 0x28, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pixelShaders) == 0x58, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, fxpFilename) == 0x88, "BSImagespaceShaderISDisplayDepth layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderISDisplayDepth, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, active) == 0x98, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, paramsChanged) == 0x99, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pad0A) == 0x9A, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pad0C) == 0x9C, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, effects) == 0xA0, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, effectParams) == 0xB8, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, effectTextures) == 0xD0, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, effectInputs) == 0xE8, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, effectOutput) == 0x100, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, usesDynamicResolution) == 0x118, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pad89) == 0x119, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pad8A) == 0x11A, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, pad8C) == 0x11C, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, name) == 0x120, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, originalShaderName) == 0x128, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, version) == 0x130, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, minTempRegisters) == 0x134, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, vsConstantNames) == 0x138, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, psConstantNames) == 0x150, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, samplerNames) == 0x168, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, uavNames) == 0x180, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, computeShader) == 0x198, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderISDisplayDepth layout");
static_assert(offsetof(BSImagespaceShaderISDisplayDepth, isComputeShader) == 0x1A1, "BSImagespaceShaderISDisplayDepth layout");
