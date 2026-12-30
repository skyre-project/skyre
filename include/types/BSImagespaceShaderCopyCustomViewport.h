// BSImagespaceShaderCopyCustomViewport -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderCopyCustomViewport.cpp;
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
struct BSImagespaceShaderCopyCustomViewport;

struct BSImagespaceShaderCopyCustomViewport_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderCopyCustomViewport* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderCopyCustomViewport* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderCopyCustomViewport* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderCopyCustomViewport* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSImagespaceShaderCopyCustomViewport* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSImagespaceShaderCopyCustomViewport* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderCopyCustomViewport* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderCopyCustomViewport* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderCopyCustomViewport* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderCopyCustomViewport* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderCopyCustomViewport* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderCopyCustomViewport* self);
};
static_assert(sizeof(BSImagespaceShaderCopyCustomViewport_vtbl) == 0x78, "BSImagespaceShaderCopyCustomViewport vtable");

struct BSImagespaceShaderCopyCustomViewport : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderCopyCustomViewport(); // slot 000
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_14150ba00
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_14150b7c0
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141509ff0

    // flat union member was: const BSImagespaceShaderCopyCustomViewport_vtbl* vtbl; // classhdr: vtable access

    int32_t viewportRect;                     // 1A8  std::int32_t  // src: GUESS (confidence: medium) (four floats passed on at geometry setup, reset on restore)
    int32_t unk1AC;                           // 1AC  std::int32_t
    int64_t unk1B0;                           // 1B0  std::int64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSImagespaceShaderCopyCustomViewport* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) (bit 0 gates the free) */);       // sub_141508100
    SKD_METHOD void* Construct_14150b7c0();             // sub_14150b7c0
    SKD_METHOD int* ApplyViewport();                    // sub_14150ba00
};

static_assert(sizeof(BSImagespaceShaderCopyCustomViewport) == 0x1B8, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, _refCount) == 0x08, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, unk0C) == 0x0C, "BSImagespaceShaderCopyCustomViewport layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderCopyCustomViewport, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, shaderType) == 0x20, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, vertexShaders) == 0x28, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pixelShaders) == 0x58, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, fxpFilename) == 0x88, "BSImagespaceShaderCopyCustomViewport layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderCopyCustomViewport, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, active) == 0x98, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, paramsChanged) == 0x99, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pad0A) == 0x9A, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pad0C) == 0x9C, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, effects) == 0xA0, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, effectParams) == 0xB8, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, effectTextures) == 0xD0, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, effectInputs) == 0xE8, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, effectOutput) == 0x100, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, usesDynamicResolution) == 0x118, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pad89) == 0x119, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pad8A) == 0x11A, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, pad8C) == 0x11C, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, name) == 0x120, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, originalShaderName) == 0x128, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, version) == 0x130, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, minTempRegisters) == 0x134, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, vsConstantNames) == 0x138, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, psConstantNames) == 0x150, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, samplerNames) == 0x168, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, uavNames) == 0x180, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, computeShader) == 0x198, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, isComputeShader) == 0x1A1, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, viewportRect) == 0x1A8, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, unk1AC) == 0x1AC, "BSImagespaceShaderCopyCustomViewport layout");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, unk1B0) == 0x1B0, "BSImagespaceShaderCopyCustomViewport layout");
