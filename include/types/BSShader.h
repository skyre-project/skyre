// BSShader -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShader/BSShader.cpp, src/engine/bsgraphics/BSShader/BSShader_p2.cpp, src/engine/bsgraphics/BSShader/BSShader_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00, NiBoneMatrixSetterI at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0, NiBoneMatrixSetterI=10
// inherit.py: was __vftable_NiBoneMatrixSetterI_ -> the vtable pointer of base NiBoneMatrixSetterI at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"
#include "types/NiBoneMatrixSetterI.h"

struct BSShaderMaterial;
struct BSShader;

struct BSShaderProperty;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct NiSkinInstance;  // classhdr: method type
struct NiAlphaProperty;  // classhdr: method type
struct BSRenderPass;  // classhdr: method type
struct BSShader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShader* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShader* self);
    /* 002 */ bool (*SetupTechnique)(BSShader* self, uint32_t technique);
    /* 003 */ void (*RestoreTechnique)(BSShader* self, uint32_t technique);
    /* 004 */ void (*SetupMaterial)(BSShader* self, BSShaderMaterial* material);
    /* 005 */ void (*RestoreMaterial)(BSShader* self, BSShaderMaterial* material);
    /* 006 */ void (*SetupGeometry)(BSShader* self, void* currentPass, uint32_t flags);
    /* 007 */ void (*RestoreGeometry)(BSShader* self, void* currentPass, uint32_t renderFlags);
    /* 008 */ void (*GetTechniqueName)(BSShader* self, uint32_t techniqueID, char* buffer, uint32_t bufferSize);
    /* 009 */ void (*ReloadShaders)(BSShader* self, bool clear);
};
static_assert(sizeof(BSShader_vtbl) == 0x50, "BSShader vtable");

struct BSIStream;  // classhdr: method type
struct BSShader : public NiRefObject, public NiBoneMatrixSetterI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShader();                         // slot 000
    virtual bool SetupTechnique(uint32_t technique);    // slot 002
    virtual void RestoreTechnique(uint32_t technique);  // slot 003
    virtual void SetupMaterial(BSShaderMaterial* material); // slot 004
    virtual void RestoreMaterial(BSShaderMaterial* material); // slot 005
    virtual void SetupGeometry(void* currentPass, uint32_t flags); // slot 006
    virtual void RestoreGeometry(BSRenderPass* currentPass, uint32_t renderFlags); // slot 007  signature: slot_sigs.csv (sigunify)
    virtual void GetTechniqueName(uint32_t techniqueID, char* buffer, uint32_t bufferSize); // slot 008
    virtual void ReloadShaders(bool clear);             // slot 009

    // flat union member was: const BSShader_vtbl* vtbl;                    // classhdr: vtable access

    void* __vftable_BSReloadShaderI_;         // 18
    int32_t shaderType;                       // 20  std::int32_t
    unsigned char _pad_24[0x4];
    clib::BSTScatterTable vertexShaders;      // 28  BSShaderTechniqueIDMap::MapType<BSGraphics::VertexShader*>
    clib::BSTScatterTable pixelShaders;       // 58  BSShaderTechniqueIDMap::MapType<BSGraphics::PixelShader*>
    char* fxpFilename;                        // 88

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* MakeRenderPass(BSShaderProperty* ownerAlt /* src: GUESS (low) */, BSTriShape* ownerThird /* src: GUESS (low) */, int passType /* src: GUESS (low) */, unsigned char dataCount /* src: GUESS (medium) */, void* dataSrc /* src: GUESS (medium) */); // sub_141555820
    __declspec(noinline) BSShader* Construct(void* refObj /* src: GUESS (low) */);           // sub_141578980
    SKD_METHOD long long SetupBoneMatrices(NiSkinInstance* skinInstance /* src: GUESS (high) */, void* geometry /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */); // sub_141578c80
    SKD_METHOD BSShader* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415796f0
    __declspec(noinline) void DeleteShaders();                    // sub_141579050
    SKD_METHOD bool FindShaderPair(unsigned vertexId /* src: GUESS (medium) */, unsigned pixelId /* src: GUESS (medium) */, unsigned char skipPixel /* src: GUESS (medium) */); // sub_141579120
    SKD_METHOD void sub_141578930(const NiAlphaProperty* byteScale /* src: GUESS (medium) */, const char* params /* src: GUESS (medium) */); // sub_141578930
    SKD_METHOD void** Destruct();                       // sub_141578a30
    SKD_METHOD void ReloadShaders_141578e50(BSIStream* stream /* src: GUESS (high) */); // sub_141578e50
    SKD_METHOD void ApplyAlphaPropertyState_78ad0(NiAlphaProperty* alphaProp /* src: GUESS (high) */, BSShaderProperty* stateObj /* src: GUESS (low) float at +0x30 */, bool checkBit9 /* src: GUESS (low) gates bit 9 read */); // sub_141578ad0
    SKD_METHOD void LoadShaders_78f50(BSIStream* stream /* src: GUESS (medium) */); // sub_141578f50
};

static_assert(sizeof(BSShader) == 0x90, "BSShader layout");
static_assert(offsetof(BSShader, _refCount) == 0x08, "BSShader layout");
static_assert(offsetof(BSShader, unk0C) == 0x0C, "BSShader layout");
// inherit.py: base NiBoneMatrixSetterI at 0x10 (was offsetof(BSShader, __vftable_NiBoneMatrixSetterI_); `inherit.py verify` checks it)
static_assert(offsetof(BSShader, __vftable_BSReloadShaderI_) == 0x18, "BSShader layout");
static_assert(offsetof(BSShader, shaderType) == 0x20, "BSShader layout");
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader layout");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader layout");
static_assert(offsetof(BSShader, fxpFilename) == 0x88, "BSShader layout");
