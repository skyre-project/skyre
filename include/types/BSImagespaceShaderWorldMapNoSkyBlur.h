// BSImagespaceShaderWorldMapNoSkyBlur -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderWorldMapNoSkyBlur.cpp;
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
struct BSImagespaceShaderWorldMapNoSkyBlur;

struct BSImagespaceShaderWorldMapNoSkyBlur_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderWorldMapNoSkyBlur* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderWorldMapNoSkyBlur* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderWorldMapNoSkyBlur* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderWorldMapNoSkyBlur* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderWorldMapNoSkyBlur* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderWorldMapNoSkyBlur* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderWorldMapNoSkyBlur* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderWorldMapNoSkyBlur* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderWorldMapNoSkyBlur* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderWorldMapNoSkyBlur* self);
};
static_assert(sizeof(BSImagespaceShaderWorldMapNoSkyBlur_vtbl) == 0x78, "BSImagespaceShaderWorldMapNoSkyBlur vtable");

struct BSImagespaceShaderWorldMapNoSkyBlur : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderWorldMapNoSkyBlur(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_14150b440

    // flat union member was: const BSImagespaceShaderWorldMapNoSkyBlur_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderWorldMapNoSkyBlur* ISWorldMapNoSkyBlur(); // sub_141506e30
    SKD_METHOD BSImagespaceShaderWorldMapNoSkyBlur* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141509b10
    SKD_METHOD void** GetShaderMacros_14150b440(void** out /* src: GUESS (medium) */); // sub_14150b440
};

static_assert(sizeof(BSImagespaceShaderWorldMapNoSkyBlur) == 0x1A8, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, _refCount) == 0x08, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, unk0C) == 0x0C, "BSImagespaceShaderWorldMapNoSkyBlur layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderWorldMapNoSkyBlur, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, shaderType) == 0x20, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, vertexShaders) == 0x28, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pixelShaders) == 0x58, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, fxpFilename) == 0x88, "BSImagespaceShaderWorldMapNoSkyBlur layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderWorldMapNoSkyBlur, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, active) == 0x98, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, paramsChanged) == 0x99, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pad0A) == 0x9A, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pad0C) == 0x9C, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, effects) == 0xA0, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, effectParams) == 0xB8, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, effectTextures) == 0xD0, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, effectInputs) == 0xE8, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, effectOutput) == 0x100, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, usesDynamicResolution) == 0x118, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pad89) == 0x119, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pad8A) == 0x11A, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, pad8C) == 0x11C, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, name) == 0x120, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, originalShaderName) == 0x128, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, version) == 0x130, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, minTempRegisters) == 0x134, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, vsConstantNames) == 0x138, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, psConstantNames) == 0x150, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, samplerNames) == 0x168, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, uavNames) == 0x180, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, computeShader) == 0x198, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderWorldMapNoSkyBlur layout");
static_assert(offsetof(BSImagespaceShaderWorldMapNoSkyBlur, isComputeShader) == 0x1A1, "BSImagespaceShaderWorldMapNoSkyBlur layout");
