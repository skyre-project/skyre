// BSImagespaceShaderNonHDRBlur3 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderNonHDRBlur3.cpp;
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
struct BSImagespaceShaderNonHDRBlur3;

struct BSImagespaceShaderNonHDRBlur3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderNonHDRBlur3* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderNonHDRBlur3* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderNonHDRBlur3* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderNonHDRBlur3* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderNonHDRBlur3* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderNonHDRBlur3* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderNonHDRBlur3* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderNonHDRBlur3* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderNonHDRBlur3* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderNonHDRBlur3* self);
};
static_assert(sizeof(BSImagespaceShaderNonHDRBlur3_vtbl) == 0x78, "BSImagespaceShaderNonHDRBlur3 vtable");

struct BSImagespaceShaderNonHDRBlur3 : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderNonHDRBlur3();    // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150af50

    // flat union member was: const BSImagespaceShaderNonHDRBlur3_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderNonHDRBlur3* Construct();           // sub_141503aa0
    SKD_METHOD BSImagespaceShaderNonHDRBlur3* DeletingDtor(unsigned int flags);       // sub_1415094d0
};

static_assert(sizeof(BSImagespaceShaderNonHDRBlur3) == 0x1A8, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, _refCount) == 0x08, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, unk0C) == 0x0C, "BSImagespaceShaderNonHDRBlur3 layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderNonHDRBlur3, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, shaderType) == 0x20, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, vertexShaders) == 0x28, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pixelShaders) == 0x58, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, fxpFilename) == 0x88, "BSImagespaceShaderNonHDRBlur3 layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderNonHDRBlur3, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, active) == 0x98, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, paramsChanged) == 0x99, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pad0A) == 0x9A, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pad0C) == 0x9C, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, effects) == 0xA0, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, effectParams) == 0xB8, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, effectTextures) == 0xD0, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, effectInputs) == 0xE8, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, effectOutput) == 0x100, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, usesDynamicResolution) == 0x118, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pad89) == 0x119, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pad8A) == 0x11A, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, pad8C) == 0x11C, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, name) == 0x120, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, originalShaderName) == 0x128, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, version) == 0x130, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, minTempRegisters) == 0x134, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, vsConstantNames) == 0x138, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, psConstantNames) == 0x150, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, samplerNames) == 0x168, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, uavNames) == 0x180, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, computeShader) == 0x198, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderNonHDRBlur3 layout");
static_assert(offsetof(BSImagespaceShaderNonHDRBlur3, isComputeShader) == 0x1A1, "BSImagespaceShaderNonHDRBlur3 layout");
