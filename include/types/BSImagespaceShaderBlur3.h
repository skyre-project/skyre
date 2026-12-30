// BSImagespaceShaderBlur3 -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderBlur3.cpp;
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
struct BSImagespaceShaderBlur3;

struct BSImagespaceShaderBlur3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderBlur3* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderBlur3* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderBlur3* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderBlur3* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderBlur3* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderBlur3* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderBlur3* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderBlur3* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderBlur3* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderBlur3* self);
};
static_assert(sizeof(BSImagespaceShaderBlur3_vtbl) == 0x78, "BSImagespaceShaderBlur3 vtable");

struct BSImagespaceShaderBlur3 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderBlur3();          // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509cb0

    // flat union member was: const BSImagespaceShaderBlur3_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderBlur3* Construct();                     // sub_1414f5a00
    SKD_METHOD BSImagespaceShaderBlur3* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);                 // sub_141507e00
};

static_assert(sizeof(BSImagespaceShaderBlur3) == 0x1A8, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, _refCount) == 0x08, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, unk0C) == 0x0C, "BSImagespaceShaderBlur3 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderBlur3, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur3, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, shaderType) == 0x20, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, vertexShaders) == 0x28, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pixelShaders) == 0x58, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, fxpFilename) == 0x88, "BSImagespaceShaderBlur3 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderBlur3, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderBlur3, active) == 0x98, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, paramsChanged) == 0x99, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pad0A) == 0x9A, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pad0C) == 0x9C, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, effects) == 0xA0, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, effectParams) == 0xB8, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, effectTextures) == 0xD0, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, effectInputs) == 0xE8, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, effectOutput) == 0x100, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, usesDynamicResolution) == 0x118, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pad89) == 0x119, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pad8A) == 0x11A, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, pad8C) == 0x11C, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, name) == 0x120, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, originalShaderName) == 0x128, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, version) == 0x130, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, minTempRegisters) == 0x134, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, vsConstantNames) == 0x138, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, psConstantNames) == 0x150, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, samplerNames) == 0x168, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, uavNames) == 0x180, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, computeShader) == 0x198, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderBlur3 layout");
static_assert(offsetof(BSImagespaceShaderBlur3, isComputeShader) == 0x1A1, "BSImagespaceShaderBlur3 layout");
