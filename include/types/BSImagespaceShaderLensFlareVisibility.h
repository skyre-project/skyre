// BSImagespaceShaderLensFlareVisibility -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShaderLensFlareVisibility.cpp;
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
struct BSImagespaceShaderLensFlareVisibility;

struct BSImagespaceShaderLensFlareVisibility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShaderLensFlareVisibility* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShaderLensFlareVisibility* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShaderLensFlareVisibility* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShaderLensFlareVisibility* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShaderLensFlareVisibility* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShaderLensFlareVisibility* self);
    /* 00B */ void (*PostRender)(BSImagespaceShaderLensFlareVisibility* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShaderLensFlareVisibility* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShaderLensFlareVisibility* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShaderLensFlareVisibility* self);
};
static_assert(sizeof(BSImagespaceShaderLensFlareVisibility_vtbl) == 0x78, "BSImagespaceShaderLensFlareVisibility vtable");

struct BSImagespaceShaderLensFlareVisibility : public BSImagespaceShader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShaderLensFlareVisibility(); // slot 000
    virtual void GetShaderMacros(void* macros) override; // slot 00D  retail: sub_141530870

    // flat union member was: const BSImagespaceShaderLensFlareVisibility_vtbl* vtbl; // classhdr: vtable access

    int64_t depthTexture;                     // 1A8  std::int64_t  // src: GUESS (confidence: medium) (ctor sets it as effect texture 0, next to the DepthSampler name)
    int32_t unk1B0;                           // 1B0  std::int32_t
    int32_t unk1B4;                           // 1B4  std::int32_t
    unsigned char _pad_1B8[0x4];
    int32_t unk1BC;                           // 1BC  std::int32_t
    int8_t unk1C0;                            // 1C0  std::int8_t
    unsigned char _pad_1C1[0x7];
    int64_t unk1C8;                           // 1C8  std::int64_t
    int32_t unk1D0;                           // 1D0  std::int32_t
    int32_t unk1D4;                           // 1D4  std::int32_t
    unsigned char _pad_1D8[0x4];
    int32_t unk1DC;                           // 1DC  std::int32_t
    int8_t unk1E0;                            // 1E0  std::int8_t
    unsigned char _pad_1E1[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSImagespaceShaderLensFlareVisibility* BSLensFlareVisibilityShader(); // sub_141530170
    SKD_METHOD BSImagespaceShaderLensFlareVisibility* DeletingDtor(unsigned int flags);       // sub_141530820
};

static_assert(sizeof(BSImagespaceShaderLensFlareVisibility) == 0x1E8, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, _refCount) == 0x08, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk0C) == 0x0C, "BSImagespaceShaderLensFlareVisibility layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShaderLensFlareVisibility, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, shaderType) == 0x20, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, vertexShaders) == 0x28, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pixelShaders) == 0x58, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, fxpFilename) == 0x88, "BSImagespaceShaderLensFlareVisibility layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShaderLensFlareVisibility, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, active) == 0x98, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, paramsChanged) == 0x99, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pad0A) == 0x9A, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pad0C) == 0x9C, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, effects) == 0xA0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, effectParams) == 0xB8, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, effectTextures) == 0xD0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, effectInputs) == 0xE8, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, effectOutput) == 0x100, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, usesDynamicResolution) == 0x118, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pad89) == 0x119, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pad8A) == 0x11A, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, pad8C) == 0x11C, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, name) == 0x120, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, originalShaderName) == 0x128, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, version) == 0x130, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, minTempRegisters) == 0x134, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, vsConstantNames) == 0x138, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, psConstantNames) == 0x150, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, samplerNames) == 0x168, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, uavNames) == 0x180, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, computeShader) == 0x198, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, skipsGeometrySetup) == 0x1A0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, isComputeShader) == 0x1A1, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, depthTexture) == 0x1A8, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1B0) == 0x1B0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1B4) == 0x1B4, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1BC) == 0x1BC, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1C0) == 0x1C0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1C8) == 0x1C8, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1D0) == 0x1D0, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1D4) == 0x1D4, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1DC) == 0x1DC, "BSImagespaceShaderLensFlareVisibility layout");
static_assert(offsetof(BSImagespaceShaderLensFlareVisibility, unk1E0) == 0x1E0, "BSImagespaceShaderLensFlareVisibility layout");
