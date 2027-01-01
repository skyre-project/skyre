// ImageSpaceShaderParam -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceShaderParam.cpp;
// keep it in step with the class file.
// REAL BASES: ImageSpaceEffectParam at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ImageSpaceEffectParam=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ImageSpaceEffectParam.h"

struct NiTexture;
struct ImageSpaceShaderParam;

struct ImageSpaceShaderParam_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ImageSpaceShaderParam* self, unsigned int flags);
};
static_assert(sizeof(ImageSpaceShaderParam_vtbl) == 0x8, "ImageSpaceShaderParam vtable");

struct ImageSpaceShaderParam : public ImageSpaceEffectParam {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageSpaceShaderParam();            // slot 000

    // flat union member was: const ImageSpaceShaderParam_vtbl* vtbl;       // classhdr: vtable access

    uint32_t filtermode;                      // 08  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceShaderParam::iFiltermode (cleared first in the constructor, just before the clear flag)
    bool SLIMode;                             // 0C
    uint8_t pad0D;                            // 0D  std::uint8_t
    uint16_t pad0E;                           // 0E  std::uint16_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint8_t stencil;                          // 20  std::uint8_t  // src: FO4_PDB (confidence: high) ImageSpaceShaderParam::bStencil (byte flag cleared after the clear color block in the constructor)
    uint8_t pad21;                            // 21  std::uint8_t
    uint16_t pad22;                           // 22  std::uint16_t
    uint32_t depthStencilStencilMode;         // 24  std::uint32_t  // src: FO4_PDB (confidence: medium) ImageSpaceShaderParam::eDepthStencilStencilMode (cleared after the stencil flag in the constructor)
    float dofBlurRadius;                      // 28  // src: FO4_PDB (confidence: high) ImageSpaceShaderParam::fDOFBlurRadius (set to 7.0 in the constructor in both games)
    uint32_t unk2C;                           // 2C  std::uint32_t
    void* vertexConstantGroup;                // 30  float*
    uint32_t vertexConstantGroupSize;         // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    void* pixelConstantGroup;                 // 40  float*
    uint32_t pixelConstantGroupSize;          // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    clib::NiTArray<NiTexture*> textures;      // 50  NiTObjectArray<NiPointer<NiTexture>>
    clib::NiTArray<void> textureFilterModes;  // 68  NiTPrimitiveArray<BSGraphics::TextureFilterMode>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AllocateConstantGroups(int vertexCount /* src: GUESS (medium) */, int pixelCount /* src: GUESS (medium) */); // sub_14150b630
    __declspec(noinline) ImageSpaceShaderParam* Construct();           // sub_14152ae10
    SKD_METHOD void** Destruct();                       // sub_14152aeb0
    SKD_METHOD void SetPixelConstant(int index /* src: GUESS (medium) */, float x /* src: GUESS (high) */, float y /* src: GUESS (high) */, float z /* src: GUESS (high) */, float w /* src: GUESS (high) */); // sub_14152b170
    SKD_METHOD ImageSpaceShaderParam* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14152b590
    __declspec(noinline) void ClearConstantGroup();               // sub_14152afd0
    SKD_METHOD void* SetPixelConstant_14152b1b0(int index /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */); // sub_14152b1b0
    SKD_METHOD void SetVertexConstant(int index, float x, float y, float z, float w); // sub_14152b0e0
};

static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, filtermode) == 0x08, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, SLIMode) == 0x0C, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pad0D) == 0x0D, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pad0E) == 0x0E, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, unk10) == 0x10, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, unk18) == 0x18, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, stencil) == 0x20, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pad21) == 0x21, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pad22) == 0x22, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, depthStencilStencilMode) == 0x24, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, dofBlurRadius) == 0x28, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, unk2C) == 0x2C, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, vertexConstantGroup) == 0x30, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, vertexConstantGroupSize) == 0x38, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, unk3C) == 0x3C, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroup) == 0x40, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroupSize) == 0x48, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, unk4C) == 0x4C, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, textures) == 0x50, "ImageSpaceShaderParam layout");
static_assert(offsetof(ImageSpaceShaderParam, textureFilterModes) == 0x68, "ImageSpaceShaderParam layout");
