// BSImagespaceShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSImagespaceShader/BSImagespaceShader.cpp, src/engine/bsgraphics/BSImagespaceShader/BSImagespaceShader_p2.cpp, src/engine/bsgraphics/BSImagespaceShader/BSImagespaceShader_p3.cpp, src/engine/bsgraphics/BSImagespaceShader/BSImagespaceShader_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSShader at 00, ImageSpaceEffect at 90 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShader=0, ImageSpaceEffect=90
// inherit.py: was __vftable_ImageSpaceEffect_ -> the vtable pointer of base ImageSpaceEffect at 90
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShader.h"
#include "types/ImageSpaceEffect.h"

struct BSComputeShader;
struct BSShaderMaterial;
struct ImageSpaceEffect;
struct ImageSpaceEffectParam;
struct ImageSpaceTexture;
struct BSImagespaceShader;

struct BSTriShape;  // classhdr: method type
struct ImageSpaceShaderParam;  // classhdr: method type
struct BSImagespaceShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSImagespaceShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSImagespaceShader* self);
    /* 002 */ void* SetupTechnique;
    /* 003 */ void* RestoreTechnique;
    /* 004 */ void (*SetupMaterial)(BSImagespaceShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSImagespaceShader* self, BSShaderMaterial* material);
    /* 006 */ void* SetupGeometry;
    /* 007 */ void* RestoreGeometry;
    /* 008 */ void (*GetTechniqueName)(BSImagespaceShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void* vf9;
    /* 00A */ void (*PreRender)(BSImagespaceShader* self);
    /* 00B */ void (*PostRender)(BSImagespaceShader* self);
    /* 00C */ void (*DispatchComputeShader)(BSImagespaceShader* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
    /* 00D */ void (*GetShaderMacros)(BSImagespaceShader* self, void* macros);
    /* 00E */ void (*LoadShaders)(BSImagespaceShader* self);
};
static_assert(sizeof(BSImagespaceShader_vtbl) == 0x78, "BSImagespaceShader vtable");

struct BSImagespaceShader : public BSShader, public ImageSpaceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSImagespaceShader();               // slot 000
    virtual bool SetupTechnique(uint32_t technique) override; // slot 002  retail: sub_141564960
    virtual void RestoreTechnique(uint32_t technique) override; // slot 003  retail: sub_141564a00
    virtual void SetupGeometry(void* currentPass, uint32_t flags) override; // slot 006  retail: sub_141564a80
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags) override; // slot 007  retail: sub_141564d90
    virtual void ReloadShaders(bool clear) override;    // slot 009  retail: sub_141564df0
    virtual void PreRender();                           // slot 00A
    virtual void PostRender();                          // slot 00B
    virtual SKD_METHOD void DispatchComputeShader(unsigned int threadGroupCountX /* src: GUESS (low) */, unsigned int threadGroupCountY /* src: GUESS (low) */, int threadGroupCountZ /* src: GUESS (low) */); // slot 00C  sub_141565170
    virtual void GetShaderMacros(void* macros);         // slot 00D
    virtual SKD_METHOD void LoadShaders();              // slot 00E  sub_141565200

    // flat union member was: const BSImagespaceShader_vtbl* vtbl;          // classhdr: vtable access

    char* name;                               // 120
    char* originalShaderName;                 // 128
    uint32_t version;                         // 130  std::uint32_t  // src: FO4_PDB +0x130 (old: unk130)
    uint8_t minTempRegisters;                 // 134  std::uint8_t  // src: FO4_PDB +0x134 (old: unk134)
    unsigned char _pad_135[0x3];
    clib::BSTArray<clib::BSFixedString> vsConstantNames; // 138  BSTArray<BSFixedString>
    clib::BSTArray<clib::BSFixedString> psConstantNames; // 150  BSTArray<BSFixedString>
    clib::BSTArray<clib::BSFixedString> samplerNames; // 168  BSTArray<BSFixedString>
    clib::BSTArray<clib::BSFixedString> uavNames; // 180  BSTArray<BSFixedString>
    BSComputeShader* computeShader;           // 198
    bool skipsGeometrySetup;                  // 1A0  // src: GUESS (confidence: medium) (SetupGeometry returns at once when set; most image space shaders set it)
    bool isComputeShader;                     // 1A1
    unsigned char _pad_1A2[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DispatchCopySubRegion();       // sub_141540db0
    __declspec(noinline) unsigned int RenderSSAO(int stage /* src: GUESS (medium) */, unsigned int value); // sub_141541f40
    SKD_METHOD void* Ctor(void* ctorArg /* src: GUESS (low) */); // sub_141564680
    SKD_METHOD void Destruct_1415647f0() noexcept;      // sub_1415647f0
    SKD_METHOD bool SetupTechnique();                   // sub_141564960
    SKD_METHOD void SetupGeometry();                    // sub_141564a80
    SKD_METHOD unsigned long long RestoreGeometry();        // sub_141564d90
    SKD_METHOD void* ReloadShaders();                   // sub_141564df0
    SKD_METHOD long long Render(BSTriShape* shape, ImageSpaceShaderParam* param /* src: GUESS (medium) */);           // sub_141564e30
    SKD_METHOD long long ShutDown_1415652a0();          // sub_1415652a0
    SKD_METHOD BSImagespaceShader* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141565310
    SKD_METHOD void UpdateConstantBuffer(void* record /* src: GUESS (medium) */); // sub_14158c1a0
    SKD_METHOD int RenderSnowSSS(int techniqueIndex /* src: GUESS (low) */, unsigned refreshArg /* src: GUESS (low) */); // sub_141544ab0
    SKD_METHOD long long Render(BSTriShape* fallbackTarget /* src: GUESS (low) (fallback target, replaced from global when null) */); // sub_141565090
    SKD_METHOD void SetSubRegion(void* record /* src: GUESS (medium) */); // sub_14158b350
    SKD_METHOD void SetShaderConstants(void* source /* src: GUESS (medium) */); // sub_14158b7a0
    SKD_METHOD void UpdateConstantBuffer_14158bfb0(void* record /* src: GUESS (medium) */); // sub_14158bfb0
    SKD_METHOD void RestoreTechnique_141564a00();       // sub_141564a00
    SKD_METHOD void UpdateConstantBuffer_14158ba20(void* src__p); // sub_14158ba20
    SKD_METHOD long long SetShaderParams(int value40 /* src: GUESS (low) */, int value44 /* src: GUESS (low) */, int value48 /* src: GUESS (low) */, int value4C /* src: GUESS (low) */, int value50 /* src: GUESS (low) */, int value54 /* src: GUESS (low) */); // sub_141540f70
    SKD_METHOD int SetupAndRenderPass(int index /* src: GUESS (high) */); // sub_1415419a0
};

static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, _refCount) == 0x08, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, unk0C) == 0x0C, "BSImagespaceShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSImagespaceShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShader, __vftable_BSReloadShaderI_) == 0x18, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, shaderType) == 0x20, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, vertexShaders) == 0x28, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pixelShaders) == 0x58, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, fxpFilename) == 0x88, "BSImagespaceShader layout");
// inherit.py: base ImageSpaceEffect at 0x90 (was offsetof(BSImagespaceShader, __vftable_ImageSpaceEffect_); `inherit.py verify` checks it)
static_assert(offsetof(BSImagespaceShader, active) == 0x98, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, paramsChanged) == 0x99, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pad0A) == 0x9A, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pad0C) == 0x9C, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, effects) == 0xA0, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, effectParams) == 0xB8, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, effectTextures) == 0xD0, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, effectInputs) == 0xE8, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, effectOutput) == 0x100, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, usesDynamicResolution) == 0x118, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pad89) == 0x119, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pad8A) == 0x11A, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, pad8C) == 0x11C, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, name) == 0x120, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, originalShaderName) == 0x128, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, version) == 0x130, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, minTempRegisters) == 0x134, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, vsConstantNames) == 0x138, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, psConstantNames) == 0x150, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, samplerNames) == 0x168, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, uavNames) == 0x180, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, computeShader) == 0x198, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, skipsGeometrySetup) == 0x1A0, "BSImagespaceShader layout");
static_assert(offsetof(BSImagespaceShader, isComputeShader) == 0x1A1, "BSImagespaceShader layout");
