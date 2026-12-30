// BSImagespaceShaderBlur11 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur11.cpp;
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
struct BSImagespaceShaderBlur11;

struct BSImagespaceShaderBlur11_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur11* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur11* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur11* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur11* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur11* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur11* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur11* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur11* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur11* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur11* self);
};
static_assert(sizeof(BSImagespaceShaderBlur11_vtbl) == 0x78, "BSImagespaceShaderBlur11 vtable");

struct BSImagespaceShaderBlur11 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur11();         // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509bf0

    // flat union member was: const BSImagespaceShaderBlur11_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur11* Construct();                     // sub_1414f4d70
    SKD_METHOD BSImagespaceShaderBlur11* DeletingDtor(unsigned int flags /* src: GUESS (high) */);                 // sub_141507d40
};

static_assert(sizeof(BSImagespaceShaderBlur11) == 0x1A8, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, _refCount) == 0x08, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, unk0C) == 0x0C, "BSImagespaceShaderBlur11 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur11, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur11, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, shaderType) == 0x20, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, vertexShaders) == 0x28, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pixelShaders) == 0x58, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, fxpFilename) == 0x88, "BSImagespaceShaderBlur11 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur11, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur11, active) == 0x98, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, paramsChanged) == 0x99, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pad0A) == 0x9A, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pad0C) == 0x9C, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, effects) == 0xA0, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, effectParams) == 0xB8, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, effectTextures) == 0xD0, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, effectInputs) == 0xE8, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, effectOutput) == 0x100, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pad89) == 0x119, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pad8A) == 0x11A, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, pad8C) == 0x11C, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, name) == 0x120, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, originalShaderName) == 0x128, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, version) == 0x130, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, minTempRegisters) == 0x134, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, vsConstantNames) == 0x138, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, psConstantNames) == 0x150, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, samplerNames) == 0x168, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, uavNames) == 0x180, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, computeShader) == 0x198, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur11 layout");
static_assert(offsetof(BSImagespaceShaderBlur11, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur11 layout");
