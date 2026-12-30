// BSImagespaceShaderBlur5 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur5.cpp;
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
struct BSImagespaceShaderBlur5;

struct BSImagespaceShaderBlur5_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur5* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur5* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur5* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur5* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur5* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur5* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur5* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur5* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur5* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur5* self);
};
static_assert(sizeof(BSImagespaceShaderBlur5_vtbl) == 0x78, "BSImagespaceShaderBlur5 vtable");

struct BSImagespaceShaderBlur5 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur5();          // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509cf0

    // flat union member was: const BSImagespaceShaderBlur5_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur5* Construct();           // sub_1414f5c20
    SKD_METHOD BSImagespaceShaderBlur5* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141507e40
};

static_assert(sizeof(BSImagespaceShaderBlur5) == 0x1A8, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, _refCount) == 0x08, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, unk0C) == 0x0C, "BSImagespaceShaderBlur5 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur5, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur5, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, shaderType) == 0x20, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, vertexShaders) == 0x28, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pixelShaders) == 0x58, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, fxpFilename) == 0x88, "BSImagespaceShaderBlur5 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur5, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur5, active) == 0x98, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, paramsChanged) == 0x99, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pad0A) == 0x9A, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pad0C) == 0x9C, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, effects) == 0xA0, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, effectParams) == 0xB8, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, effectTextures) == 0xD0, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, effectInputs) == 0xE8, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, effectOutput) == 0x100, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pad89) == 0x119, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pad8A) == 0x11A, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, pad8C) == 0x11C, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, name) == 0x120, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, originalShaderName) == 0x128, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, version) == 0x130, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, minTempRegisters) == 0x134, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, vsConstantNames) == 0x138, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, psConstantNames) == 0x150, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, samplerNames) == 0x168, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, uavNames) == 0x180, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, computeShader) == 0x198, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur5 layout");
static_assert(offsetof(BSImagespaceShaderBlur5, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur5 layout");
